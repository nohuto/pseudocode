/*
 * XREFs of FlsSetValue @ 0x18004A360
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
{
  int v2; // eax

  v2 = RtlFlsSetValue(dwFlsIndex, lpFlsData);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
