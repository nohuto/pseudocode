/*
 * XREFs of ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BB328
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BE02C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BEEAC (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800982C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801824F0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1803AD000 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1803B1DF0 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803B941C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall LookupAnchorPosition(
        struct IUIAutomation *a1,
        const unsigned __int16 *a2,
        struct IUIAutomationElement **a3,
        HWND *a4)
{
  int v7; // eax
  const BYTE *v8; // r11
  unsigned int v9; // ebx
  unsigned __int64 v11; // rbx
  int v12; // edi
  int v13; // eax
  const struct _GUID *v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, struct IUIAutomation *, void *, __int64 *, HWND *); // rsi
  __int64 *v21; // rdi
  struct IUIAutomationElement *v22; // r8
  struct IUIAutomationElement *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  __int64 v27; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HWND v29; // [rsp+90h] [rbp+40h] BYREF
  void *v30; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = StringCchLengthW(a2, 0x7FFFFFFFLL, &v26);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
  v26 = (unsigned __int64)SHCreateMemStream(v8, 2 * (int)v26);
  v11 = v26;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
  if ( v11 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&v25);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x198,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v13);
LABEL_21:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      goto LABEL_22;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    v16 = CEnumerableObjectCollection::CreateInstance(v15, v14, &v30);
    v12 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, void *))(*(_QWORD *)v25 + 24LL))(v25, v11, v30);
      v12 = v16;
      if ( v16 >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        v18 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v24);
        v12 = v18;
        if ( v18 >= 0 )
        {
          v19 = v24;
          v29 = 0LL;
          v20 = *(__int64 (__fastcall **)(__int64, struct IUIAutomation *, void *, __int64 *, HWND *))(*(_QWORD *)v24 + 24LL);
          v21 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v29, &v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
          v12 = v20(v19, a1, v30, v21, a4);
          if ( v12 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(
                   (Windows::Internal::UI::WindowsTip *)*a4,
                   (__int64 *)v29,
                   v22) )
            {
              v23 = (struct IUIAutomationElement *)v29;
              v29 = 0LL;
              v12 = 0;
              *a3 = v23;
            }
            else
            {
              v12 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A5,
                (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)0x80004005LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19F,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        goto LABEL_20;
      }
      v17 = 412LL;
    }
    else
    {
      v17 = 411LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v16);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    goto LABEL_21;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x195,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)0x8007000ELL);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v12;
}
