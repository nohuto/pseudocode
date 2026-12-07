/*
 * XREFs of ?LoadDefaultVolumeForEndpoint@CVolumeSoftware@@AEAAJXZ
 * Callers:
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 * Callees:
 *     ??0CVolumeUnit@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 *     ?SetDB@CVolumeUnit@@QEAAXM@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_q
 *     WPP_SF_qg
 *     WPP_SF_qS
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVolumeSoftware::LoadDefaultVolumeForEndpoint(CVolumeSoftware *this)
{
  CVolumeSoftware *v1; // rdi
  int v2; // ebx
  __int64 *v3; // rdx
  __int64 v4; // r8
  float v5; // xmm6_4
  unsigned int i; // esi
  __int64 v7; // rdx
  float v8; // xmm3_4
  ATL::CAtlException *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-A0h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-98h] BYREF
  ATL::CAtlException *v15; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v16[64]; // [rsp+60h] [rbp-78h] BYREF
  int v18; // [rsp+F0h] [rbp+18h]
  float v19; // [rsp+F8h] [rbp+20h]

  v1 = this;
  v13 = 0LL;
  v12 = 0LL;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
      this,
      *((_QWORD *)this + 7));
  }
  memset(&pvar, 0, sizeof(pvar));
  v2 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         *((_QWORD *)v1 + 7),
         &v13);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 0LL, &v12);
    if ( v2 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x31u,
          (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
          v1);
      }
      v2 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_AudioEndpoint_Default_VolumeInDb,
             &pvar);
      if ( v2 >= 0 )
      {
        if ( pvar.vt == 19 )
        {
          v5 = (float)pvar.lVal * 0.000015258789;
          v19 = v5;
          if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qg(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v3, v4, v1, v5);
          }
          for ( i = 0; i < *((_DWORD *)v1 + 29); ++i )
          {
            CVolumeUnit::CVolumeUnit((CVolumeUnit *)v16, (__int64)v3);
            if ( *((_DWORD *)v1 + 74) == 4 )
            {
              v8 = FLOAT_30_0;
            }
            else
            {
              v8 = 0.0;
            }
            CVolumeUnit::SetDBRange((__int64)v16, v7, -96.0, v8, SLODWORD(FLOAT_1_5), *(__int64 *)&DOUBLE_1_75);
            CVolumeUnit::SetDB((CVolumeUnit *)v16, v5);
            v2 = 0;
            try
            {
              ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetAtGrow(
                (_QWORD *)v1 + 10,
                i,
                (__int64)v16);
            }
            catch ( ATL::CAtlException *v15 )
            {
              v3 = &v11;
              v10 = v15;
              if ( *(_DWORD *)v15 == -1073741571 )
              {
                _o__resetstkoflw();
              }
              v18 = *(_DWORD *)v10;
              v2 = *(_DWORD *)v10;
              if ( v18 < 0 )
              {
                break;
              }
              v1 = this;
              v5 = v19;
            }
          }
        }
        else
        {
          v2 = -2147023728;
        }
      }
    }
  }
  PropVariantClear(&pvar);
  if ( v2 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CVolumeSoftware::LoadDefaultVolumeForEndpoint", 1936, v2);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v12);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v13);
  return (unsigned int)v2;
}
