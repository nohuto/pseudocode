/*
 * XREFs of RtlpHpStackDbFreeRoutine
 * Callers:
 *     RtlpHpStackTraceAllocAdd
 * Callees:
 *     RtlpHpMetadataFree
 */

__int64 __fastcall RtlpHpStackDbFreeRoutine(__int64 a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = RtlpHpEnvHandle;
  return RtlpHpMetadataFree(a1, &v2);
}
