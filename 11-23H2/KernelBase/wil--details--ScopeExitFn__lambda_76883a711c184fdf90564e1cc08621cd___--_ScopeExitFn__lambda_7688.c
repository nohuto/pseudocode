/*
 * XREFs of wil::details::ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___::_ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___ @ 0x18016B4AC
 * Callers:
 *     _CreatePseudoConsole @ 0x18016B858 (_CreatePseudoConsole.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___::_ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___(
        __int64 a1)
{
  void **v1; // rax
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *v1;
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v2);
  }
}
