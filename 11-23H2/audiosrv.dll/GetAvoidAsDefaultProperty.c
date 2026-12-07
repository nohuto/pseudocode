/*
 * XREFs of ?GetAvoidAsDefaultProperty@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAH@Z
 * Callers:
 *     ?IsAvoidAsDefault@@YAHPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAvoidAsDefaultProperty(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int v6; // ebx
  int v7; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  if ( a1 && a4 )
  {
    v7 = 0;
    if ( a3 != 1 )
    {
      v7 = a3;
    }
    *a4 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, 0LL, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             &PKEY_AudioEndpoint_AvoidSelection,
             &pvar);
      if ( v6 >= 0
        && pvar.vt == 19
        && (!v7 && (pvar.cVal & 1) != 0 || v7 == 2 && (pvar.cVal & 4) != 0)
        && ((pvar.iVal & 0x100) != 0 && !a2 || (pvar.iVal & 0x200) != 0 && a2 == 1) )
      {
        *a4 = 1;
      }
    }
  }
  else
  {
    v6 = -2147024809;
  }
  PropVariantClear(&pvar);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v10);
  return (unsigned int)v6;
}
