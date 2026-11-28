/*
 * XREFs of GetUserDefaultLocaleName @ 0x180020860
 * Callers:
 *     GetAcceptLanguagesW_0 @ 0x180075F5C (GetAcceptLanguagesW_0.c)
 * Callees:
 *     sub_1800207BC @ 0x1800207BC (sub_1800207BC.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  int v5; // eax
  ULONG v7; // ecx
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v3 = cchLocaleName;
  v4 = *(_QWORD *)(sub_180039910() + 16);
  if ( !v4 )
  {
    v7 = 14;
LABEL_10:
    RtlSetLastWin32Error(v7);
    return 0;
  }
  if ( (int)sub_180022D30(lpLocaleName, v3, *(_QWORD *)(v4 + 32)) < 0 )
  {
    v7 = 266;
    goto LABEL_10;
  }
  sub_1800207BC(lpLocaleName, 0x55uLL, &v8);
  v5 = -1;
  if ( v8 <= 0x7FFFFFFF )
    v5 = v8;
  return v5 + 1;
}
