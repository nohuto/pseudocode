/*
 * XREFs of IppProcessDadCompletion
 * Callers:
 *     IppRestartDad
 * Callees:
 *     IppDadComplete
 *     IppStartUnicastAddressTimer
 */

void __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( a3 )
  {
    *(_WORD *)(a1 + 136) = 1;
    IppStartUnicastAddressTimer(v4, a1, a2, 1);
  }
  else
  {
    IppDadComplete(a1, a2, a4);
  }
}
