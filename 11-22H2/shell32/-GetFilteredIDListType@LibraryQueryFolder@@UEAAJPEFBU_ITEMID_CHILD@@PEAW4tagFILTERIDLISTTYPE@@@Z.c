/*
 * XREFs of ?GetFilteredIDListType@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAW4tagFILTERIDLISTTYPE@@@Z @ 0x180281710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::GetFilteredIDListType(
        LibraryQueryFolder *this,
        const struct _ITEMID_CHILD *a2,
        enum tagFILTERIDLISTTYPE *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0LL;
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v8);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, enum tagFILTERIDLISTTYPE *))(*(_QWORD *)v8 + 168LL))(
           v8,
           a2,
           a3);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v5);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return v6;
}
