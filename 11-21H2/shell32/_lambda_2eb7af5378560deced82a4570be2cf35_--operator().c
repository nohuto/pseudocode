/*
 * XREFs of _lambda_2eb7af5378560deced82a4570be2cf35_::operator() @ 0x180249BF4
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18024DA68 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_2eb7af5378560deced82a4570be2cf35_::operator()(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v1 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL);
  v2 = *v1;
  v6 = 0LL;
  v3 = (*v2)(v1, &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 16LL);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71F,
      (int)"shell\\shell32\\scopedialog.cpp",
      (const char *)(unsigned int)v3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return v4;
}
