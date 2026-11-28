/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180086F50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v5; // edi
  char *v6; // r9
  DWORD v8; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v8 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v5 = NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 32));
    if ( v5 <= (int)v2 && (int)StringCchCopyW((char *)lpLocaleName, v2, v6) >= 0 )
      return v5 + 1;
    v8 = 122;
  }
  SetLastError_0(v8);
  return 0;
}
