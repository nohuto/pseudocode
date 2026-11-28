/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180087060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // r9
  ULONG v8; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v8 = 87;
  }
  else
  {
    v4 = sub_1800363AC();
    v5 = sub_1800367DC(*(_WORD **)(v4 + 32));
    if ( v5 <= (int)v2 && (int)sub_180022D30(lpLocaleName, v2, v6) >= 0 )
      return v5 + 1;
    v8 = 122;
  }
  RtlSetLastWin32Error(v8);
  return 0;
}
