/*
 * XREFs of _wcslwr @ 0x18017A1F0
 * Callers:
 *     SiGetBootDeviceNameFromRegistry @ 0x1803045F4 (SiGetBootDeviceNameFromRegistry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcslwr(wchar_t *String)
{
  char v1; // dl
  __int16 v2; // r8
  int v3; // r9d
  wchar_t v5; // [rsp+28h] [rbp+28h]
  long double v6; // [rsp+30h] [rbp+30h]

  return (wchar_t *)o((wchar_t)String, v1, v2, v3, v5, v6);
}
