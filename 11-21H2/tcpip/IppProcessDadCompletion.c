/*
 * XREFs of IppProcessDadCompletion @ 0x1C00C5EAC
 * Callers:
 *     IppRestartDad @ 0x1C009BB74 (IppRestartDad.c)
 * Callees:
 *     IppDadComplete @ 0x1C009A084 (IppDadComplete.c)
 *     IppStartUnicastAddressTimer @ 0x1C009BD04 (IppStartUnicastAddressTimer.c)
 */

void __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( a3 )
  {
    *(_WORD *)(a1 + 136) = 1;
    IppStartUnicastAddressTimer(v3, a1, a2, 1);
  }
  else
  {
    IppDadComplete(a1, a2);
  }
}
