/*
 * XREFs of ?GetFolderType@LibraryQueryFolder@@UEAAJPEAU_GUID@@@Z @ 0x180281790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetFolderType(LibraryQueryFolder *this, struct _GUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16))(
         *((_QWORD *)this + 16),
         &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
         &v6);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return v4;
}
