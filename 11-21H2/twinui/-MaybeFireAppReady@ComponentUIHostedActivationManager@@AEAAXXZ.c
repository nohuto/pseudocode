/*
 * XREFs of ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x180314800
 * Callers:
 *     ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x180314960 (-OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180314EA0 (-v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::MaybeFireAppReady(ComponentUIHostedActivationManager *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  if ( *((_BYTE *)this + 197) && *((_BYTE *)this + 196) )
  {
    v1 = (__int64 *)((char *)this + 376);
    v2 = *((_QWORD *)this + 47);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    }
  }
}
