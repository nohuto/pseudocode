/*
 * XREFs of ?QueryObject@LibraryQueryFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180284A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::QueryObject(
        LibraryQueryFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 11))(
         *((_QWORD *)this + 11),
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v10);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return v8;
}
