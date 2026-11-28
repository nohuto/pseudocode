/*
 * XREFs of GetSystemWow64DirectoryW @ 0x1800112B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800114CC @ 0x1800114CC (sub_1800114CC.c)
 */

UINT __stdcall GetSystemWow64DirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  WORD v4; // ax

  v4 = sub_1800114CC();
  return GetSystemWow64Directory2W(lpBuffer, uSize, v4);
}
