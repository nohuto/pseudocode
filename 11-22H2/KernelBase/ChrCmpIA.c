/*
 * XREFs of ChrCmpIA @ 0x180058EF0
 * Callers:
 *     StrChrIA @ 0x180058E80 (StrChrIA.c)
 *     StrRChrIA @ 0x180132710 (StrRChrIA.c)
 *     StrRStrIA @ 0x1801327A0 (StrRStrIA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     lstrcmpiA @ 0x180058F90 (lstrcmpiA.c)
 */

BOOL __stdcall ChrCmpIA(WORD w1, WORD w2)
{
  char v2; // bh
  CHAR String1; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+31h] [rbp+9h]
  char v7; // [rsp+32h] [rbp+Ah]
  WORD String2; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]

  v2 = HIBYTE(w1);
  String1 = w1;
  if ( IsDBCSLeadByte(w1) )
  {
    v6 = v2;
    v7 = 0;
  }
  else
  {
    v6 = 0;
  }
  v9 = 0;
  String2 = w2;
  return lstrcmpiA(&String1, (LPCSTR)&String2);
}
