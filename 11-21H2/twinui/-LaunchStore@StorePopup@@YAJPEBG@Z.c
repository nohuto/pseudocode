/*
 * XREFs of ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803C9F64
 * Callers:
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803C9F00 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801280F4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180133030 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180133358 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0HC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HC@G@Z @ 0x1803C9CF0 (--$-0$0HC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HC@G@Z.c)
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
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD); // rdi
  __int64 v16; // r8
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *v22; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  WCHAR sourceString[120]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v20 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v22 = L"ms-windows-store://settings/";
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v24,
         &v20);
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
        goto LABEL_16;
      }
      v10 = v20;
      v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v20 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v12);
      v3 = v11(v10, v13[1].Reserved.Reserved1, &v18);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 165LL;
        goto LABEL_16;
      }
    }
    else
    {
      v6 = v20;
      v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v20 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v22, v8);
      v3 = v7(v6, v9[1].Reserved.Reserved1, &v18);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 157LL;
        goto LABEL_16;
      }
    }
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(v24, &v21);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v14 = v21;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      v3 = v15(v14, v18, &v19);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
               v19,
               8u,
               v16);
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
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    (const char *)(unsigned int)v3);
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return v4;
}
