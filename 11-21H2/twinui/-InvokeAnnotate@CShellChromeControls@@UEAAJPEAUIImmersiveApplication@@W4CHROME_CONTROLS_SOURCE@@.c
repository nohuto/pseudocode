/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180187D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801280F4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x180175AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180186678 (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180186774 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAnnotate(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, __int64, GUID *, __int64 *); // rbx
  int v6; // eax
  HRESULT v7; // ebx
  __int64 v8; // rdx
  IUnknown **v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, __int64 *); // rdi
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  __int64 *v19; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64 *); // rdi
  int v24; // eax
  __int64 v26; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  __int64 v28; // [rsp+40h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-21h] BYREF
  __int64 v30; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-11h] BYREF
  __int64 v32; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+68h] [rbp-1h] BYREF
  __int64 v34; // [rsp+70h] [rbp+7h] BYREF
  const wchar_t *v35; // [rsp+78h] [rbp+Fh] BYREF
  HSTRING_HEADER string; // [rsp+80h] [rbp+17h] BYREF
  __int64 v37; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = *a2;
  v28 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v6 = v5(a2, 4LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v28);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 32LL))(v28, &v34);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 224LL;
      goto LABEL_5;
    }
    ppvOut = 0LL;
    v35 = L"ms-whiteboard-cmd://screenclip";
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v9 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v33);
    v7 = IUnknown_QueryService(
           *v9,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
    if ( v7 < 0 )
    {
      v10 = (unsigned int)v7;
      v11 = 230LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)v10);
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_28;
    }
    v12 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)ppvOut + 32LL))(
            ppvOut,
            v34,
            0LL,
            1LL);
    v7 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 231LL;
      goto LABEL_10;
    }
    v26 = 0LL;
    v32 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v37,
            &v32);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v15 = v32;
      v16 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v32 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, (const WCHAR **)&v35, v17);
      v13 = v16(v15, v18[1].Reserved.Reserved1, &v26);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v31 = 0LL;
        v19 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           (HSTRING *)&string,
                           L"Windows.System.Launcher");
        v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                *v19,
                (__int64 *)&v31);
        v7 = v20;
        if ( v20 >= 0 )
        {
          v30 = 0LL;
          v21 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v31, &v30);
          v7 = v21;
          if ( v21 >= 0 )
          {
            v22 = v30;
            v29 = 0LL;
            v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 64LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            v24 = v23(v22, v26, &v29);
            v7 = v24;
            if ( v24 >= 0 )
              v7 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF5,
                (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
                (const char *)(unsigned int)v24);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF2,
              (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEF,
            (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        goto LABEL_26;
      }
      v14 = 236LL;
    }
    else
    {
      v14 = 235LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
LABEL_26:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    goto LABEL_27;
  }
  v8 = 220LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v6);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  return (unsigned int)v7;
}
