/*
 * XREFs of wil::details::lambda_call__lambda_607e8e3914739413a676e49e27232b68___::_lambda_call__lambda_607e8e3914739413a676e49e27232b68___ @ 0x1800B6DA4
 * Callers:
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_607e8e3914739413a676e49e27232b68___::_lambda_call__lambda_607e8e3914739413a676e49e27232b68___(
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
          (void *)0x243,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v1);
    }
  }
}
