/*
 * XREFs of KiAbThreadInsertList
 * Callers:
 *     ExpApplyPriorityBoost
 *     KeAbProcessBaseIoPriorityChangeInternal
 *     KeAbProcessEffectiveIoPriorityChange
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadBoostIoPriority
 *     PsBoostThreadIoEx
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall KiAbThreadInsertList(__int64 a1, _SINGLE_LIST_ENTRY *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v8 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v8);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( *a3 == 1LL )
  {
    v3 = 1;
    *a3 = a2->Next;
    a2->Next = (struct _SINGLE_LIST_ENTRY *)a3;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v3 )
  {
    _InterlockedAdd16((volatile signed __int16 *)(a1 + 868), 1u);
  }
  return v3;
}
