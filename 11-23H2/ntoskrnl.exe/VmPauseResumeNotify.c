/*
 * XREFs of VmPauseResumeNotify
 * Callers:
 *     <none>
 * Callees:
 *     VmpPauseResumeNotify
 */

__int64 __fastcall VmPauseResumeNotify(int a1)
{
  __int64 v2; // rcx

  v2 = KeGetCurrentThread()->ApcState.Process[2].Affinity.StaticBitmap[5];
  if ( v2 )
  {
    return VmpPauseResumeNotify(v2, a1);
  }
  else
  {
    return 3221225608LL;
  }
}
