/*
 * XREFs of ExMapHandleToPointerEx
 * Callers:
 *     AlpcpFreeMessageFunction
 * Callees:
 *     ExHandleLogBadReference
 *     ExMapHandleToPointer
 */

__int64 __fastcall ExMapHandleToPointerEx(unsigned int *BugCheckParameter2, ULONG_PTR BugCheckParameter1, __int64 a3)
{
  char v3; // bp
  __int64 v6; // rbx

  v3 = a3;
  v6 = ExMapHandleToPointer(BugCheckParameter2, BugCheckParameter1, a3);
  if ( !v6 )
  {
    ExHandleLogBadReference((ULONG_PTR)BugCheckParameter2, BugCheckParameter1, v3);
  }
  return v6;
}
