/*
 * XREFs of FlsAlloc @ 0x1800F6A90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
{
  int v1; // eax
  ULONG FlsIndex; // [rsp+38h] [rbp+10h] BYREF

  FlsIndex = 0;
  v1 = RtlFlsAlloc(lpCallback, &FlsIndex);
  if ( v1 >= 0 )
    return FlsIndex;
  BaseSetLastNTError(v1);
  return -1;
}
