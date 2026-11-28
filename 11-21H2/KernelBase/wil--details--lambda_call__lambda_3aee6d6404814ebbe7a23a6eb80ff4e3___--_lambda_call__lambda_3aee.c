/*
 * XREFs of wil::details::lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___::_lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___ @ 0x1800BE628
 * Callers:
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___::_lambda_call__lambda_3aee6d6404814ebbe7a23a6eb80ff4e3___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( **(_QWORD **)a1 )
    {
      v1 = SRRemovePackageDependency();
      if ( v1 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x227,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v1);
    }
  }
}
