/*
 * XREFs of ?OnVolumeLimitCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 * Callers:
 *     ?OnNotify@CKsSoftwareNotificationsMonitor@@UEAAJKPEBU_GUID@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKsSoftwareNotificationsMonitor::OnVolumeLimitCapsChange(CKsSoftwareNotificationsMonitor *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  signed int v7; // eax
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  int v10; // [rsp+40h] [rbp-C8h] BYREF
  int v11; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  int Buffer; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v14[240]; // [rsp+5Ch] [rbp-ACh] BYREF
  int v15; // [rsp+23Ch] [rbp+134h]

  pv = 0LL;
  v12[0] = 0LL;
  if ( (byte_1801D0301 & 2) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer((__int64)this, &EVT_VOLUME_LIMIT_CHANGED_ENTER, (__int64)this);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4), &v10);
  if ( v4 >= 0 )
  {
    if ( v10 )
    {
      v4 = -2147467259;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4), &v11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 4) + 96LL))(*((_QWORD *)this + 4), v12);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12[0] + 64LL))(v12[0], &pv);
          if ( v4 >= 0 )
          {
            v5 = -1LL;
            do
            {
              ++v5;
            }
            while ( *((_WORD *)pv + v5) );
            v15 = v11;
            Buffer = 2 * v5 + 2;
            v4 = StringCbCopyW((char *)v14, 0x1E0uLL, (char *)pv);
            if ( v4 >= 0 )
            {
              if ( (byte_1801D0301 & 2) != 0 )
              {
                McTemplateU0p_EtwEventWriteTransfer(v3, &EVT_VOLUME_LIMIT_PUBLISH_WNF_AVLC_STATE, (__int64)this);
              }
              v6 = RtlPublishWnfStateData(WNF_AVLC_DRIVER_REQUEST, 0LL, &Buffer, 0x1E8u, 0LL);
              if ( v6 < 0 )
              {
                v7 = RtlNtStatusToDosError(v6);
                v4 = v7;
                if ( v7 > 0 )
                {
                  v4 = (unsigned __int16)v7 | 0x80070000;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (byte_1801D0301 & 2) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v3, v2, (__int64)this, v4);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v12);
  return (unsigned int)v4;
}
