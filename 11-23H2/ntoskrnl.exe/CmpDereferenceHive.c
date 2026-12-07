/*
 * XREFs of CmpDereferenceHive
 * Callers:
 *     CmpDoFlushAll
 * Callees:
 *     CmpDeleteHive
 */

void __fastcall CmpDereferenceHive(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4232), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)a1);
  }
}
