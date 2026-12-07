/*
 * XREFs of ExMoveFastResourceOwnershipWithFlags
 * Callers:
 *     <none>
 * Callees:
 *     ExDisownFastResource2
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     KeBugCheckEx
 */

void __fastcall ExMoveFastResourceOwnershipWithFlags(_QWORD *a1, ULONG_PTR a2, ULONG_PTR a3, char a4)
{
  if ( !FeatureFastResource2 )
  {
    KeBugCheckEx(0x1C6u, 0x18uLL, 0LL, 0LL, 0LL);
  }
  if ( (*a1 & 1) != 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      ExDisownFastResource2((ULONG_PTR)a1, 0LL);
    }
  }
  else
  {
    ExpMoveSharedFastResourceOwnershipWithFlags((ULONG_PTR)a1, a2, a3, a4);
  }
}
