/*
 * XREFs of FeatureTuningInitialize @ 0x1800B6A5C
 * Callers:
 *     KernelBaseDllInitialize @ 0x180041F20 (KernelBaseDllInitialize.c)
 * Callees:
 *     FeatureTuningInitializeGlobals @ 0x1800EA648 (FeatureTuningInitializeGlobals.c)
 */

__int64 __fastcall FeatureTuningInitialize(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
  }
  else
  {
    if ( a1 )
      return result;
    v1 = 1LL;
  }
  return FeatureTuningInitializeGlobals(v1);
}
