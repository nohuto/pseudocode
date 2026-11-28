/*
 * XREFs of IppProcessDadCompletion @ 0x1C00D26E4
 * Callers:
 *     IppRestartDad @ 0x1C0093E5C (IppRestartDad.c)
 * Callees:
 *     IppDadComplete @ 0x1C0091888 (IppDadComplete.c)
 *     IppStartUnicastAddressTimer @ 0x1C0094028 (IppStartUnicastAddressTimer.c)
 */

void __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( a3 )
  {
    *(_WORD *)(a1 + 136) = 1;
    IppStartUnicastAddressTimer(v3, a1, a2, 1LL);
  }
  else
  {
    IppDadComplete(a1, a2);
  }
}
