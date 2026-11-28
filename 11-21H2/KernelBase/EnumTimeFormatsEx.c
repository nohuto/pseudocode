/*
 * XREFs of EnumTimeFormatsEx @ 0x180070360
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x1800703C0 (Internal_EnumTimeFormats.c)
 */

BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  unsigned int NamedLocaleHashNode; // eax

  v4 = (int)lpTimeFmtEnumProcEx;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0);
  return Internal_EnumTimeFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, lParam);
}
