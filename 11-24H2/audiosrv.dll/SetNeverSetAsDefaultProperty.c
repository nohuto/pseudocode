/*
 * XREFs of ?SetNeverSetAsDefaultProperty@@YAJPEAUIMMDevice@@H@Z
 * Callers:
 *     ?SetEndpointAbilityToBeDefault@CPolicyConfig@@UEAAJPEBGH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetNeverSetAsDefaultProperty(struct IMMDevice *a1, int a2)
{
  int v3; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  if ( a1 )
  {
    v3 = ((__int64 (__fastcall *)(struct IMMDevice *, __int64, __int64 *))a1->lpVtbl->OpenPropertyStore)(a1, 1LL, &v6);
    if ( v3 >= 0 )
    {
      pvar.vt = 19;
      if ( a2 )
      {
        pvar.iVal = 7;
      }
      else
      {
        pvar.iVal = 0;
      }
      v3 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v6 + 48LL))(
             v6,
             &PKEY_AudioDevice_NeverSetAsDefaultEndpoint,
             &pvar);
    }
  }
  else
  {
    v3 = -2147024809;
  }
  PropVariantClear(&pvar);
  if ( v3 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("SetNeverSetAsDefaultProperty", 1621, v3);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v6);
  return (unsigned int)v3;
}
