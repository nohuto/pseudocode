/*
 * XREFs of ObRetagReferences
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ObpPushStackInfo
 */

void __fastcall ObRetagReferences(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx

  if ( ObpTraceFlags )
  {
    v4 = a1 - 48;
    ObpPushStackInfo(a1 - 48, 0, 1, 1953261124);
    ObpPushStackInfo(v4, 1, 1, a3);
  }
}
