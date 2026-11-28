/*
 * XREFs of ?LoadDBFolderWithAutoList@LibraryQueryFolder@@AEAAJPEAUIAutoListDescription@@@Z @ 0x18028355C
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282A50 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall LibraryQueryFolder::LoadDBFolderWithAutoList(
        LibraryQueryFolder *this,
        struct IAutoListDescription *a2)
{
  IStream *v4; // rax
  IStream *v5; // rdi
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  void *v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  void *v20; // rcx
  LPVOID *p_pv; // [rsp+20h] [rbp-50h] BYREF
  IStream *v23; // [rsp+28h] [rbp-48h] BYREF
  char v24; // [rsp+30h] [rbp-40h]
  IStream *v25; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v4 = SHCreateMemStream(0LL, 0);
  v5 = v4;
  v25 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 299LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)v7);
    goto LABEL_31;
  }
  v9 = SHSaveBinaryAutoListToStream(a2, v4);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 300LL;
    goto LABEL_5;
  }
  ppv = 0LL;
  v10 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x130,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v10);
LABEL_8:
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppv);
    goto LABEL_31;
  }
  v27 = 0LL;
  v11 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppv)(
          ppv,
          &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
          &v27);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 307LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v11);
LABEL_12:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v27);
    goto LABEL_8;
  }
  v13 = *v27;
  LOWORD(p_pv) = 66;
  v23 = v5;
  v11 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, LPVOID **))(v13 + 32))(v27, L"AutoList", &p_pv);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 309LL;
    goto LABEL_11;
  }
  v29 = 0LL;
  v14 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 24))(
          *((_QWORD *)this + 24),
          &GUID_37d84f60_42cb_11ce_8135_00aa004bb851,
          &v29);
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x138,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v14);
LABEL_17:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
    goto LABEL_12;
  }
  pv = 0LL;
  p_pv = &pv;
  v23 = 0LL;
  v24 = 1;
  v6 = SHCreateSearchIDListFromAutoList(a2, 0LL, &v23);
  if ( v24 )
  {
    v15 = *p_pv;
    *p_pv = v23;
    if ( v15 )
      CoTaskMemFree(v15);
  }
  if ( v6 < 0 )
  {
    v16 = (unsigned int)v6;
    v17 = 316LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)v16);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_17;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v29 + 40LL))(v29, ppv, 0LL);
  v6 = v18;
  if ( v18 < 0 )
  {
    v16 = (unsigned int)v18;
    v17 = 319LL;
    goto LABEL_23;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24), pv);
  v6 = v19;
  if ( v19 < 0 )
  {
    v16 = (unsigned int)v19;
    v17 = 320LL;
    goto LABEL_23;
  }
  v20 = pv;
  pv = 0LL;
  if ( v20 )
    CoTaskMemFree(v20);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v27);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppv);
  v6 = 0;
LABEL_31:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
  return (unsigned int)v6;
}
