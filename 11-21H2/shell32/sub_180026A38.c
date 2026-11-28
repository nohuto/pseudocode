/*
 * XREFs of sub_180026A38 @ 0x180026A38
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_180026A38(CProgressTimer *a1)
{
  char v1; // of
  unsigned __int64 *v6; // [rsp-8h] [rbp-8h]

  if ( !v1 )
    JUMPOUT(0x180026A72LL);
  __asm { xlat }
  return CProgressTimer::GetMillisecondsProgress(a1, v6);
}
