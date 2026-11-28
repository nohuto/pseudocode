/*
 * XREFs of GetProcessesUsingPackageDependency @ 0x18014CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetProcessesUsingPackageDependency(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v5; // rdx
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v5 = 1126LL;
LABEL_3:
    v6 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !a4 )
  {
    v5 = 1127LL;
    goto LABEL_3;
  }
  if ( !a5 )
  {
    v5 = 1128LL;
    goto LABEL_3;
  }
  *a4 = 0;
  *a5 = 0LL;
  v6 = SRGetProcessesUsingPackageDependency(a1);
  if ( v6 < 0 )
  {
    v5 = 1134LL;
    goto LABEL_4;
  }
  return 0LL;
}
