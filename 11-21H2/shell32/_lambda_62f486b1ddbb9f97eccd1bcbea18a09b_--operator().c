/*
 * XREFs of _lambda_62f486b1ddbb9f97eccd1bcbea18a09b_::operator() @ 0x18011FC58
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b___ @ 0x18011EE60 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_62f486b1ddbb9f97eccd1bcbea18a09b_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && *(_DWORD *)(*a1 + 4 * a2 + 948)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 152LL))(a3), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA8,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(*a1 + 4 * a2 + 948) = 0;
    return 0LL;
  }
}
