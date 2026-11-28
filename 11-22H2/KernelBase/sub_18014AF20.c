/*
 * XREFs of sub_18014AF20 @ 0x18014AF20
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

int __fastcall sub_18014AF20(__int64 a1, int a2, const WCHAR *a3, int a4, const WCHAR *lpString2, int cchCount2)
{
  BOOL bIgnoreCase; // r11d
  bool v7; // cl
  ULONG v9; // ecx

  bIgnoreCase = 0;
  if ( a3 && lpString2 )
  {
    v7 = 0;
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0 )
      v7 = (a2 & 0xA7FCEFC0) == 0 && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0;
    if ( v7 )
    {
      LOBYTE(bIgnoreCase) = (a2 & 0x11) != 0;
      return CompareStringOrdinal(a3, a4, lpString2, cchCount2, bIgnoreCase);
    }
    v9 = 1004;
  }
  else
  {
    v9 = 87;
  }
  RtlSetLastWin32Error(v9);
  return 0;
}
