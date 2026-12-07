/*
 * XREFs of XmStoreResult
 * Callers:
 *     XmAddOperands
 *     XmBsfOp
 *     XmBsrOp
 *     XmBswapOp
 *     XmBtcOp
 *     XmBtrOp
 *     XmBtsOp
 *     XmCbwOp
 *     XmCmpxchgOp
 *     XmCwdOp
 *     XmDivOp
 *     XmIdivOp
 *     XmImulOp
 *     XmImulxOp
 *     XmInOp
 *     XmInsOp
 *     XmLahfOp
 *     XmLodsOp
 *     XmLoopOp
 *     XmMovOp
 *     XmMovsOp
 *     XmMulOp
 *     XmNotOp
 *     XmPopaOp
 *     XmPopOp
 *     XmPushStack
 *     XmRclOp
 *     XmRcrOp
 *     XmRolOp
 *     XmRorOp
 *     XmSarOp
 *     XmSetLogicalResult
 *     XmShldOp
 *     XmShlOp
 *     XmShrdOp
 *     XmShrOp
 *     XmSmswOp
 *     XmStosOp
 *     XmSubOperands
 *     XmSxxOp
 *     XmXaddOp
 *     XmXchgOp
 * Callees:
 *     <none>
 */

_WORD *__fastcall XmStoreResult(__int64 a1, int a2)
{
  int v2; // r8d
  _WORD *result; // rax

  v2 = *(_DWORD *)(a1 + 120);
  result = *(_WORD **)(a1 + 88);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      *result = a2;
    }
    else
    {
      *(_DWORD *)result = a2;
    }
  }
  else
  {
    *(_BYTE *)result = a2;
  }
  return result;
}
