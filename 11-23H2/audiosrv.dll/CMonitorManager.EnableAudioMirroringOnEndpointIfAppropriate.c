/*
 * XREFs of ?EnableAudioMirroringOnEndpointIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@PEAG@Z
 * Callers:
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMonitorManager::EnableAudioMirroringOnEndpointIfAppropriate(
        CMonitorManager *this,
        struct IMMDevice *a2,
        unsigned __int16 *a3)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v7; // ebx
  struct IMMDeviceVtbl *v8; // rax
  bool v10; // zf
  PROPVARIANT v11; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0LL;
  memset(&v11, 0, sizeof(v11));
  memset(&pvar, 0, sizeof(pvar));
  if ( !a2 )
  {
    PropVariantClear(&pvar);
    PropVariantClear(&v11);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v13);
    return 2147500035LL;
  }
  lpVtbl = a2->lpVtbl;
  v13 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IMMDevice *, __int64, __int64 *))lpVtbl->OpenPropertyStore)(a2, 2LL, &v13);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      v8 = a2->lpVtbl;
      pv = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))v8->GetId)(a2, &pv);
      if ( v7 < 0
        || (unsigned int)_o__wcsicmp((__int64)a3, (__int64)pv)
        && ((v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(
                    v13,
                    &PKEY_MonitorOutput,
                    &v11),
             v7 < 0)
         || (v11.vt != 31 || !v11.hVal.QuadPart || (unsigned int)_o__wcsicmp((__int64)a3, v11.hVal.QuadPart))
         && (unsigned int)_o__wcsicmp((__int64)a3, (__int64)pv)
         && (unsigned int)_o__wcsicmp((__int64)a3, v11.hVal.QuadPart)
         && (PropVariantClear(&v11),
             v11.vt = 31,
             v11.hVal.QuadPart = (LONGLONG)a3,
             v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(
                    v13,
                    &PKEY_MonitorOutput,
                    &v11),
             v11.vt = 0,
             v7 < 0)) )
      {
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        goto LABEL_12;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
    v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(
           v13,
           &PKEY_MonitorEnabled,
           &pvar);
    if ( v7 >= 0 )
    {
      if ( pvar.vt == 11 )
      {
        if ( *((_BYTE *)this + 352) )
        {
          if ( pvar.iVal == -1 )
          {
            goto LABEL_12;
          }
        }
        else if ( !pvar.iVal )
        {
          goto LABEL_12;
        }
      }
      pvar.vt = 11;
      v10 = *((_BYTE *)this + 352) == 0;
      pvar.iVal = -1;
      if ( v10 )
      {
        pvar.iVal = 0;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(
             v13,
             &PKEY_MonitorEnabled,
             &pvar);
    }
  }
LABEL_12:
  PropVariantClear(&pvar);
  PropVariantClear(&v11);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v7;
}
