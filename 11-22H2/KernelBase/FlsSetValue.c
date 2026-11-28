/*
 * XREFs of FlsSetValue @ 0x18004A470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
{
  int v2; // eax

  v2 = RtlFlsSetValue(dwFlsIndex, lpFlsData);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
