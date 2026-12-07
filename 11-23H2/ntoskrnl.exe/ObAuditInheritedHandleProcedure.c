/*
 * XREFs of ObAuditInheritedHandleProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExfUnblockPushLock
 *     SeAuditHandleDuplication
 */

char __fastcall ObAuditInheritedHandleProcedure(__int64 a1, volatile signed __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  v6 = ((__int64)*(unsigned int *)a2 >> 17) & 4;
  _InterlockedExchangeAdd64(a2, 1uLL);
  v7 = (_QWORD *)(a1 + 48);
  _InterlockedOr(v9, 0);
  if ( *v7 )
  {
    ExfUnblockPushLock((__int64)v7, 0LL);
  }
  if ( (_DWORD)v6 )
  {
    SeAuditHandleDuplication(a3, a3, a4[1], *a4);
  }
  return 0;
}
