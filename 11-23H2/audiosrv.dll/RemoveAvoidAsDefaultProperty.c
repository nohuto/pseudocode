/*
 * XREFs of ?RemoveAvoidAsDefaultProperty@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callers:
 *     ?SetDefaultEndpoint@CDefaultDeviceManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RemoveAvoidAsDefaultProperty(struct IUnknown *a1, int a2, unsigned int a3)
{
  int v5; // ebx
  LONG lVal; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp+10h] BYREF

  v9 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  if ( a1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64 *))a1->lpVtbl[1].AddRef)(a1, 2LL, &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
             v9,
             &PKEY_AudioEndpoint_AvoidSelection,
             &pvar);
      if ( v5 >= 0 && pvar.vt == 19 )
      {
        lVal = pvar.lVal;
        if ( ((pvar.iVal & 0x100) == 0 || a2) && ((pvar.iVal & 0x200) == 0 || a2 != 1) )
        {
          goto LABEL_15;
        }
        if ( a3 <= 1 )
        {
          lVal = pvar.lVal & 0xFFFFFFFC;
          pvar.lVal &= 0xFFFFFFFC;
        }
        if ( a3 == 2 )
        {
          lVal &= ~4u;
          pvar.lVal = lVal;
        }
        if ( (lVal & 7) == 0 )
        {
LABEL_15:
          PropVariantClear(&pvar);
        }
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, PROPVARIANT *))(*(_QWORD *)v9 + 48LL))(
               v9,
               &PKEY_AudioEndpoint_AvoidSelection,
               &pvar);
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  PropVariantClear(&pvar);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v9);
  return (unsigned int)v5;
}
