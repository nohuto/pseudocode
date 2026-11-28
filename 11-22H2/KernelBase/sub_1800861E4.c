/*
 * XREFs of sub_1800861E4 @ 0x1800861E4
 * Callers:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     sub_180086274 @ 0x180086274 (sub_180086274.c)
 *     sub_180144CCC @ 0x180144CCC (sub_180144CCC.c)
 */

__int64 __fastcall sub_1800861E4(int a1, _WORD *a2, int a3, __int64 a4, int a5)
{
  int v6; // eax
  int v7; // r11d
  int v8; // r10d
  int v9; // r9d
  ULONG v11; // ecx
  __int64 v12; // rcx

  v6 = a3;
  v7 = (int)a2;
  v8 = a1;
  if ( !a3 || (v9 = a5, a5 < 0) || !a2 || a5 && !a4 )
  {
    v11 = 87;
LABEL_14:
    RtlSetLastWin32Error(v11);
    return 0LL;
  }
  if ( a3 <= -1 )
    v6 = sub_1800367DC(a2) + 1;
  if ( v8 == 0x4000000 )
  {
    v12 = qword_180383668;
  }
  else
  {
    if ( v8 != 0x2000000 )
    {
      if ( (v8 & 0xF00000) != 0 )
        return sub_180086274(v8, v7, v6, a4, v9);
      v11 = 1004;
      goto LABEL_14;
    }
    v12 = qword_180383670;
  }
  return sub_180144CCC(v7, v6, a4, v9, v12);
}
