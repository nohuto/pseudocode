/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  *a3 = 0LL;
  ppv = (LPVOID *)((char *)this + 168);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 21);
  result = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, ppv);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 32LL))(*ppv);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*ppv)(*ppv, a2, a3);
  }
  return result;
}
