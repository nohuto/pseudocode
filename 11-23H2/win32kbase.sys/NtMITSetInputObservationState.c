/*
 * XREFs of NtMITSetInputObservationState
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     SetUMInputObservationState
 */

__int64 __fastcall NtMITSetInputObservationState(int a1, int a2, __int32 a3)
{
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    return SetUMInputObservationState(a1, a2, a3);
  }
  else
  {
    return 3221225506LL;
  }
}
