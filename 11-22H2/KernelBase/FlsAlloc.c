/*
 * XREFs of FlsAlloc @ 0x18007C030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
{
  int v1; // eax
  ULONG FlsIndex; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlFlsAlloc(lpCallback, &FlsIndex);
  if ( v1 >= 0 )
    return FlsIndex;
  sub_18002BF60(v1);
  return -1;
}
