/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORSPACEREF@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     DEC_SHARE_REF_CNT
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    result = DEC_SHARE_REF_CNT(v2);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
