/*
 * XREFs of ExpCheckForLookaside
 * Callers:
 *     ExFreeHeapPool
 *     ExpFreePoolChecks
 * Callees:
 *     ExpCheckForLookasideList
 *     VfCheckForLookaside
 */

__int64 __fastcall ExpCheckForLookaside(_QWORD *a1, ULONG_PTR a2)
{
  __int64 result; // rax

  if ( (MmVerifierData & 0x800) == 0 || (result = VfCheckForLookaside((ULONG_PTR)a1, a2), !(_DWORD)result) )
  {
    ExpCheckForLookasideList(a1, a2, (_QWORD **)&ExNPagedLookasideListHead, &ExNPagedLookasideLock);
    return ExpCheckForLookasideList(a1, a2, (_QWORD **)&ExPagedLookasideListHead, &ExPagedLookasideLock);
  }
  return result;
}
