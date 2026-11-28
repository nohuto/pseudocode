/*
 * XREFs of sub_18014AFD0 @ 0x18014AFD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     FindStringOrdinal @ 0x180033540 (FindStringOrdinal.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 */

int __fastcall sub_18014AFD0(__int64 a1, int a2, WCHAR *a3, int a4, WCHAR *a5, int a6, int *a7)
{
  int v7; // r10d
  const WCHAR *v8; // r11
  int cchValue; // ebx
  WCHAR *v10; // r9
  int v11; // edi
  bool v12; // dl
  DWORD v13; // esi
  BOOL bIgnoreCase; // edi
  int result; // eax
  ULONG v16; // ecx

  v7 = a4;
  v8 = a3;
  if ( a4 < -1 || !a3 || (cchValue = a6, a6 < -1) || (v10 = a5) == 0LL )
  {
    v16 = 87;
    goto LABEL_19;
  }
  v11 = a2 | 0x400000;
  if ( (a2 & 0xF00000) != 0 )
    v11 = a2;
  v12 = 0;
  if ( ((unsigned __int8)v11 & (unsigned __int8)((v11 & 0xE2) - 1) & 0x22) == 0 )
    v12 = (v11 & 0xF70CFFC8) == 0 && (v11 & ((v11 & 0xFFF00000) - 1) & 0xF00000) == 0;
  if ( !v12 || ((unsigned __int8)v11 & (unsigned __int8)((v11 & 0xF1) - 1) & 0x11) != 0 )
  {
    v16 = 1004;
LABEL_19:
    RtlSetLastWin32Error(v16);
    return -1;
  }
  v13 = v11 & 0xF00000;
  bIgnoreCase = (v11 & 0x11) != 0;
  if ( v7 == -1 )
    v7 = sub_1800367DC(a3);
  if ( a6 == -1 )
    cchValue = sub_1800367DC(v10);
  result = FindStringOrdinal(v13, v8, v7, v10, cchValue, bIgnoreCase);
  if ( result >= 0 )
  {
    if ( a7 )
      *a7 = cchValue;
  }
  return result;
}
