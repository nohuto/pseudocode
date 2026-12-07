/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORTRANSFORMOBJ@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 32) )
  {
    result = DEC_SHARE_REF_CNT();
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
