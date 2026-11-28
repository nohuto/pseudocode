/*
 * XREFs of sub_18001EA84 @ 0x18001EA84
 * Callers:
 *     sub_18001E914 @ 0x18001E914 (sub_18001E914.c)
 *     sub_180061F10 @ 0x180061F10 (sub_180061F10.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     sub_18001F8D0 @ 0x18001F8D0 (sub_18001F8D0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_18001EA84(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( a1 && a2 )
  {
    v3 = sub_18001F8D0(a1, a2, 1LL);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    v3 = 0;
  }
  LOBYTE(v2) = v3 == 2;
  return v2;
}
