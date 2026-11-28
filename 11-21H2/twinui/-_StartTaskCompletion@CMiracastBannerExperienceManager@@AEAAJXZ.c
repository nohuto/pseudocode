/*
 * XREFs of ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180216794
 * Callers:
 *     ?OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180215840 (-OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x180213120 (WPP_SF_dd_ea_180213120.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180239B58 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_StartTaskCompletion(
        ExperienceManagerUtils **this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 *v2; // rbx
  HWND v3; // rax
  signed int Error; // eax
  int v5; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-18h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)(this + 13);
  if ( !this[13] )
  {
    v3 = ExperienceManagerUtils::WindowFromViewWrapper(this[49], a2);
    if ( GetWindowThreadProcessId(v3, &dwProcessId) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      if ( CoCreateInstance(&CLSID_OSTaskCompletion, 0LL, 1u, &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, (LPVOID *)v2) >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*v2 + 24LL))(*v2, dwProcessId, 128LL);
        if ( v5 < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(ppv) = v5;
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            &WPP_0684d07778783243fb46175e3c87ac29_Traceguids,
            dwProcessId,
            ppv);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_0684d07778783243fb46175e3c87ac29_Traceguids,
        Error);
    }
  }
  return 0LL;
}
