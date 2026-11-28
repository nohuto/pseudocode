/*
 * XREFs of ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803C7BF4
 * Callers:
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803C7B90 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180100AFA (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180156444 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180161878 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0HC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HC@G@Z @ 0x1803C7980 (--$-0$0HC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HC@G@Z.c)
 */

__int64 __fastcall StorePopup::LaunchStore(StorePopup *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, __int64 *); // rdi
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v12; // rax
  __int64 *v13; // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, __int64 *); // rsi
  __int64 *v16; // rdi
  int v17; // edx
  __int64 v18; // r8
  __int64 v20; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C8h] BYREF
  const wchar_t *v24; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  WCHAR sourceString[120]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v21 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v24 = L"ms-windows-store://settings/";
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v26,
         &v21);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( this )
    {
      v3 = StringCchPrintfW((unsigned __int16 *)sourceString, 114LL, L"ms-windows-store://pdp/?PFN=%s", this);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 164LL;
        goto LABEL_6;
      }
      v10 = v21;
      v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
      v3 = v11(v10, v12[1].Reserved.Reserved1, &v20);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 165LL;
        goto LABEL_6;
      }
    }
    else
    {
      v6 = v21;
      v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v24, v8);
      v3 = v7(v6, v9[1].Reserved.Reserved1, &v20);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 157LL;
        goto LABEL_6;
      }
    }
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v22,
                        &v24);
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(v26, v13);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v14 = v22;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 64LL);
      v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v23,
                          &v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      v3 = v15(v14, v20, v16);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
               v23,
               v17,
               v18);
        v4 = v3;
        if ( v3 >= 0 )
        {
          v4 = 0;
          goto LABEL_18;
        }
        v5 = 170LL;
      }
      else
      {
        v5 = 169LL;
      }
    }
    else
    {
      v5 = 168LL;
    }
  }
  else
  {
    v5 = 152LL;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    (const char *)(unsigned int)v3);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return v4;
}
