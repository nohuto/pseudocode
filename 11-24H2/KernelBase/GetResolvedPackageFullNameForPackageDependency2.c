/*
 * XREFs of GetResolvedPackageFullNameForPackageDependency2 @ 0x18014CBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetResolvedPackageFullNameForPackageDependency2(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdx
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = 851LL;
LABEL_3:
    v3 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !a2 )
  {
    v2 = 852LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v3 = SRGetResolvedPackageFullNameForPackageDependency2();
  if ( v3 < 0 )
  {
    v2 = 856LL;
    goto LABEL_4;
  }
  return 0LL;
}
