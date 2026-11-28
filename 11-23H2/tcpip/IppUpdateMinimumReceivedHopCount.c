/*
 * XREFs of IppUpdateMinimumReceivedHopCount @ 0x1C018F0A8
 * Callers:
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1C018F11C (IppUpdateMinimumReceivedHopCountFromControl.c)
 * Callees:
 *     HasPrefix @ 0x1C00872DC (HasPrefix.c)
 */

void __fastcall IppUpdateMinimumReceivedHopCount(__int64 a1, char a2, char *a3, char *a4, int a5, _DWORD *a6)
{
  unsigned __int8 v7; // di
  char v8; // r11

  if ( a5 == 1 )
  {
    v7 = *(_BYTE *)(a1 + 467);
    v8 = a2 & 0x1F;
    if ( (unsigned __int8)(a2 & 0x1F) < v7 )
    {
      if ( v8 )
      {
        if ( *a6 != 1634496585 || !HasPrefix(a3, a4, a6[47]) || (v8 = 31, v7 > 0x1Fu) )
          *(_BYTE *)(a1 + 467) = v8;
      }
    }
  }
}
