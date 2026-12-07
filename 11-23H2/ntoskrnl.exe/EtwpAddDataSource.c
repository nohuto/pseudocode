/*
 * XREFs of EtwpAddDataSource
 * Callers:
 *     EtwpAddNotificationEvent
 *     EtwpQueueNotification
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall EtwpAddDataSource(__int64 a1)
{
  _QWORD *result; // rax
  void *v3; // rcx
  _QWORD *v4; // rax
  signed __int64 v5; // rbx

  result = *(_QWORD **)(a1 + 1424);
  if ( !result )
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'SwtE');
    v3 = result;
    if ( result )
    {
      result[2] = 0LL;
      v4 = result + 3;
      v4[1] = v4;
      *v4 = v4;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1424), (signed __int64)v3, 0LL);
      if ( v5 )
      {
        ExFreePoolWithTag(v3, 0);
        return (_QWORD *)v5;
      }
      return v3;
    }
  }
  return result;
}
