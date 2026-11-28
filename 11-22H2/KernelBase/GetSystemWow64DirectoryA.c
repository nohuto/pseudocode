/*
 * XREFs of GetSystemWow64DirectoryA @ 0x1800FF400
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800114CC @ 0x1800114CC (sub_1800114CC.c)
 */

UINT __stdcall GetSystemWow64DirectoryA(LPSTR lpBuffer, UINT uSize)
{
  WORD v4; // ax

  v4 = sub_1800114CC();
  return GetSystemWow64Directory2A(lpBuffer, uSize, v4);
}
