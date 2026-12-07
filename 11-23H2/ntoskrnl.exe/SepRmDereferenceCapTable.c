/*
 * XREFs of SepRmDereferenceCapTable
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepRmCapUpdateWrkr
 *     SepRmReferenceFindCap
 * Callees:
 *     SepRmDestroyCapTable
 */

void __fastcall SepRmDereferenceCapTable(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 40), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    SepRmDestroyCapTable((_RTL_DYNAMIC_HASH_TABLE *)a1);
  }
}
