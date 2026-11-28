/*
 * XREFs of ?CreateFilteredIDList@LibraryQueryFolder@@UEAAJPEAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180280080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::CreateFilteredIDList(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 48))(
         *(_QWORD *)(a1 + 48),
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v11);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 160LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return v9;
}
