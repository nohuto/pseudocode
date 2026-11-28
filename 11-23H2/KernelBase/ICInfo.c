/*
 * XREFs of ICInfo @ 0x1800994A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

BOOL __stdcall ICInfo(DWORD fccType, DWORD fccHandler, ICINFO *lpicinfo)
{
  memset_0(lpicinfo, 0, sizeof(ICINFO));
  return 0;
}
