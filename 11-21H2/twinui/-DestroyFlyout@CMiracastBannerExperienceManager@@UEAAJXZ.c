/*
 * XREFs of ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1802147C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800A767C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@$$T@Z @ 0x1802138D0 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVM.c)
 *     ?Close@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180214740 (-Close@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1802169EC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180239B58 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DestroyFlyout(CMiracastBannerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  _DWORD *v3; // rcx
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  int v9; // edi
  __int64 v10; // rdx
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804A9FC8,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = (ExperienceManagerUtils *)*((_QWORD *)this + 49);
  if ( v4 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, v2);
    if ( v5 )
    {
      if ( !SetWindowLongPtrW(v5, -8, 0LL) )
      {
        LastError = GetLastError();
        v7 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v7 = LastError < 0;
        }
        if ( v7
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            (__int64)&WPP_0684d07778783243fb46175e3c87ac29_Traceguids,
            LastError);
        }
      }
    }
  }
  v9 = CMiracastBannerExperienceManager::_UnregisterForServices(this);
  if ( v9 < 0 )
  {
    v10 = 370LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = CSingleViewShellExperience::DestroyView((CMiracastBannerExperienceManager *)((char *)this + 368), v8);
  if ( v9 < 0 )
  {
    v10 = 371LL;
    goto LABEL_15;
  }
  if ( *((_QWORD *)this + 13) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  CMiracastBannerExperienceManager::Close((CMiracastBannerExperienceManager *)((char *)this + 40));
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,std::nullptr_t>(
    (__int64)this + 112,
    (__int64)this);
  return 0LL;
}
