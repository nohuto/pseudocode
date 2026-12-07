/*
 * XREFs of ExpAddFastOwnerEntryToThreadList
 * Callers:
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExDisownFastResource
 * Callees:
 *     FatalListEntryError_28
 */

__int64 __fastcall ExpAddFastOwnerEntryToThreadList(__int64 a1, void *a2, void *a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD *v5; // rcx

  *(_BYTE *)(a4 + 18) = 1;
  *(_QWORD *)(a4 + 48) = a4 + 40;
  *(_QWORD *)(a4 + 40) = a4 + 40;
  if ( (_BYTE)a3 )
  {
    result = a1 + 1680;
  }
  else
  {
    result = a1 + 1656;
  }
  v5 = *(_QWORD **)result;
  if ( *(_QWORD *)(*(_QWORD *)result + 8LL) != result )
  {
    FatalListEntryError_28(v5, a2, a3);
  }
  *(_QWORD *)a4 = v5;
  *(_QWORD *)(a4 + 8) = result;
  v5[1] = a4;
  *(_QWORD *)result = a4;
  return result;
}
