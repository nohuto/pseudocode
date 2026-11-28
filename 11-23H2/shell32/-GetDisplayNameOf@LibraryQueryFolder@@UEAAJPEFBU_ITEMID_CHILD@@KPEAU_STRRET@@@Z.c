/*
 * XREFs of ?GetDisplayNameOf@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180281520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$LibraryQueryFolder_GetDisplayNameOf@AEA_NAEAK@LibraryQueryFolderTelemetry@@SAXAEA_NAEAK@Z @ 0x180278230 (--$LibraryQueryFolder_GetDisplayNameOf@AEA_NAEAK@LibraryQueryFolderTelemetry@@SAXAEA_NAEAK@Z.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802829F0 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetDisplayNameOf(
        LibraryQueryFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v8; // ebx
  union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *p_pOleStr; // rdx
  const WCHAR *v10; // rcx
  HRESULT v11; // ebx
  __int64 v12; // rdx
  const WCHAR *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  char v17[8]; // [rsp+30h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+38h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  v18 = a2;
  LODWORD(v19) = a3;
  memset_0(a4, 0, sizeof(struct _STRRET));
  v8 = IsSelf(1u, &v18);
  v17[0] = v8 != 0;
  LibraryQueryFolderTelemetry::LibraryQueryFolder_GetDisplayNameOf<bool &,unsigned long &>(v17, (int *)&v19);
  if ( !v8 )
  {
    v19 = 0LL;
    v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
            *((_QWORD *)this + 6),
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v19);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)v19 + 88LL))(
              v19,
              a2,
              a3,
              a4);
      v11 = v15;
      if ( v15 >= 0 )
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
        return 0LL;
      }
      v16 = 179LL;
    }
    else
    {
      v16 = 178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v15);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
    return (unsigned int)v11;
  }
  p_pOleStr = (union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *)&a4->pOleStr;
  if ( (a3 & 0x8000) != 0 )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 8);
    a4->uType = 0;
    v11 = SHStrDupW(v10, &p_pOleStr->pOleStr);
    if ( v11 < 0 )
    {
      v12 = 168LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 10);
    a4->uType = 0;
    v11 = SHStrDupW(v14, &p_pOleStr->pOleStr);
    if ( v11 < 0 )
    {
      v12 = 172LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
