/*
 * XREFs of ValStateRelease @ 0x1800AE100
 * Callers:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483B0 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegEnumValueOld @ 0x1800AC310 (BaseRegEnumValueOld.c)
 *     ValStateInitialize @ 0x1800AC8D4 (ValStateInitialize.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ValStateRelease(void **a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // r8
  BOOLEAN result; // al

  if ( a1 )
  {
    v2 = a1[1];
    if ( v2 && v2 != *a1 )
      NtClose(v2);
    v3 = a1[2];
    if ( v3 && v3 != *a1 )
      NtClose(v3);
    v4 = a1[5];
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
  return result;
}
