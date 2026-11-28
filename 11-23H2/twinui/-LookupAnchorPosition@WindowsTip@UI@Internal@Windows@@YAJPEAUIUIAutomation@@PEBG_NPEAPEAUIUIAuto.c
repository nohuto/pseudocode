/*
 * XREFs of ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803AE3F4
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AE9E8 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803B3418 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008A9C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z @ 0x1803A9AC4 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1803A9B7C (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1803AE284 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1803B2B10 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
        Windows::Internal::UI::WindowsTip *this,
        struct IUIAutomation *a2,
        const unsigned __int16 *a3,
        HWND *a4,
        struct IUIAutomationElement **a5)
{
  Windows::Internal::UI::WindowsTip **v5; // r14
  int v8; // eax
  const BYTE *v9; // r11
  unsigned int v10; // ebx
  unsigned __int64 v12; // rbx
  int v13; // edi
  int v14; // eax
  const struct _GUID *v15; // rdx
  __int64 v16; // rcx
  int Instance; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, Windows::Internal::UI::WindowsTip *, struct IUIAutomationElement **, __int64 *, Windows::Internal::UI::WindowsTip **); // rsi
  __int64 *v22; // rdi
  struct IUIAutomationElement *v23; // r8
  HWND v24; // rax
  HWND v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  __int64 v28; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v30; // [rsp+90h] [rbp+40h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h] BYREF

  v30 = (char)a3;
  *a4 = 0LL;
  v5 = (Windows::Internal::UI::WindowsTip **)a5;
  *a5 = 0LL;
  v8 = StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v27);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  v27 = (unsigned __int64)SHCreateMemStream(v9, 2 * (int)v27);
  v12 = v27;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
  if ( v12 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&v31);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x168,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
LABEL_7:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      goto LABEL_22;
    }
    a5 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    Instance = CEnumerableObjectCollection::CreateInstance(v16, v15, (void **)&a5);
    v13 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int64, struct IUIAutomationElement **))(*(_QWORD *)v31 + 24LL))(
                   v31,
                   v12,
                   a5);
      v13 = Instance;
      if ( Instance >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        v19 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(&v26, &v30);
        v13 = v19;
        if ( v19 >= 0 )
        {
          v20 = v26;
          v25 = 0LL;
          v21 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, struct IUIAutomationElement **, __int64 *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v26 + 24LL);
          v22 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v25,
                              &v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
          v13 = v21(v20, this, a5, v22, v5);
          if ( v13 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(*v5, (__int64 *)v25, v23) )
            {
              v24 = v25;
              v25 = 0LL;
              *a4 = v24;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
              v13 = 0;
              goto LABEL_22;
            }
            v13 = -2147467259;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x175,
              (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)0x80004005LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16F,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        goto LABEL_11;
      }
      v18 = 364LL;
    }
    else
    {
      v18 = 363LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)Instance);
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    goto LABEL_7;
  }
  v13 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x165,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)0x8007000ELL);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  return (unsigned int)v13;
}
