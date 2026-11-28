/*
 * XREFs of sub_18010027A @ 0x18010027A
 * Callers:
 *     sub_18002D320 @ 0x18002D320 (sub_18002D320.c)
 *     sub_180031C30 @ 0x180031C30 (sub_180031C30.c)
 *     sub_1800892A4 @ 0x1800892A4 (sub_1800892A4.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18010027A(void **P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // r8
  BOOLEAN result; // al

  if ( P )
  {
    v2 = P[1];
    if ( v2 && v2 != *P )
      NtClose(v2);
    v3 = P[2];
    if ( v3 && v3 != *P )
      NtClose(v3);
    v4 = P[5];
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
