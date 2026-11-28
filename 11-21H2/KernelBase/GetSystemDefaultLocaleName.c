/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180081B90
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  const wchar_t *v5; // r9
  int v6; // r11d
  DWORD v8; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v8 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    if ( (int)NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 32)) <= (int)v2 && StringCchCopyW(lpLocaleName, v2, v5) >= 0 )
      return v6 + 1;
    v8 = 122;
  }
  SetLastError_0(v8);
  return 0;
}
