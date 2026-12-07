/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellChromeControls::InvokeAnnotate(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, __int64, GUID *, __int64 *); // rbx
  int v6; // eax
  HRESULT v7; // ebx
  __int64 v8; // rdx
  __int64 *v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v17; // rax
  __int64 *v18; // rax
  int v19; // eax
  __int64 **v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64 *); // rsi
  __int64 *v24; // rdi
  int v25; // eax
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  __int64 v29; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-21h] BYREF
  __int64 v31; // [rsp+50h] [rbp-19h] BYREF
  __int64 v32; // [rsp+58h] [rbp-11h] BYREF
  __int64 v33; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v34; // [rsp+68h] [rbp-1h] BYREF
  __int64 v35; // [rsp+70h] [rbp+7h] BYREF
  __int64 v36; // [rsp+78h] [rbp+Fh] BYREF
  HSTRING_HEADER string; // [rsp+80h] [rbp+17h] BYREF
  __int64 v38; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = *a2;
  v32 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  v6 = v5(a2, 4LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v32);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 32LL))(v32, &v36);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 232LL;
      goto LABEL_5;
    }
    ppvOut = 0LL;
    v34 = L"ms-whiteboard-cmd://screenclip";
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v9 = CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v35);
    v7 = IUnknown_QueryService(
           (IUnknown *)*v9,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
    if ( v7 < 0 )
    {
      v10 = (unsigned int)v7;
      v11 = 238LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)v10);
LABEL_9:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_27;
    }
    v12 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)ppvOut + 32LL))(
            ppvOut,
            v36,
            0LL,
            1LL);
    v7 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 239LL;
      goto LABEL_8;
    }
    v28 = 0LL;
    v29 = 0LL;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v38,
            &v29);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v15 = v29;
      v16 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v29 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, &v34);
      v13 = v16(v15, v17[1].Reserved.Reserved1, &v28);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v30 = 0LL;
        v18 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           (HSTRING *)&string,
                           L"Windows.System.Launcher");
        v19 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                *v18,
                (__int64 *)&v30);
        v7 = v19;
        if ( v19 >= 0 )
        {
          v31 = 0LL;
          v20 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v31,
                              &v34);
          v21 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v30, *v20);
          v7 = v21;
          if ( v21 >= 0 )
          {
            v22 = v31;
            v33 = 0LL;
            v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v31 + 64LL);
            v24 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v33,
                                &v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
            v25 = v23(v22, v28, v24);
            v7 = v25;
            if ( v25 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
              v7 = 0;
              goto LABEL_27;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              253LL,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              250LL,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            247LL,
            (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        goto LABEL_15;
      }
      v14 = 244LL;
    }
    else
    {
      v14 = 243LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    goto LABEL_9;
  }
  v8 = 228LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  return (unsigned int)v7;
}
