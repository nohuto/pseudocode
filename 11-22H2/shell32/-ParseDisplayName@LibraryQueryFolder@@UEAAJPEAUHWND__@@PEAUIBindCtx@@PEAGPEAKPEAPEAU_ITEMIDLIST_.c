/*
 * XREFs of ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180284680
 * Callers:
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028662C (-TranslatePidl@LibraryQueryFolder@@AEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_delete.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1801A0C22 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ??I?$com_ptr_t@UIShellFolder@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellFolder@@XZ @ 0x18027F390 (--I-$com_ptr_t@UIShellFolder@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellFolder@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::ParseDisplayName(
        LibraryQueryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  __int64 *v11; // rax
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v23; // [rsp+50h] [rbp-28h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v24 = 0LL;
  v11 = wil::com_ptr_t<IShellFolder,wil::err_returncode_policy>::operator&(&v24);
  v12 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
          *((_QWORD *)this + 6),
          &GUID_000214e6_0000_0000_c000_000000000046,
          v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = (unsigned int)v12;
    v15 = 215LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)v14);
    goto LABEL_14;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v24 + 24LL))(
          v24,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( v13 >= 0 )
    goto LABEL_13;
  if ( !(unsigned int)BindCtx_ContainsObject(a3, L"Parse Prefer Folder Browsing")
    || !(unsigned int)BindCtx_ContainsObject(a3, L"Validate URL")
    || !(unsigned int)BindCtx_ContainsObject(a3, L"ParseWithStorageItem") )
  {
    v14 = (unsigned int)v13;
    v15 = 233LL;
    goto LABEL_16;
  }
  v23 = 0LL;
  v16 = *((_QWORD *)this + 9);
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
  v18 = wil::com_ptr_t<IShellFolder,wil::err_returncode_policy>::operator&(&v23);
  v19 = v17(v16, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, v18);
  v13 = v19;
  if ( v19 >= 0 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v23 + 24LL))(
            v23,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
    v13 = v19;
    if ( v19 < 0 )
    {
      v20 = 228LL;
      goto LABEL_9;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
LABEL_13:
    v13 = 0;
    goto LABEL_14;
  }
  v20 = 227LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v19);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
LABEL_14:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
  return (unsigned int)v13;
}
