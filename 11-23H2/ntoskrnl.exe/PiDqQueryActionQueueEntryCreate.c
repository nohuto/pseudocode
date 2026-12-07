/*
 * XREFs of PiDqQueryActionQueueEntryCreate
 * Callers:
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PiDqQueryActionQueueEntryCreate(int a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  unsigned int v7; // ebx
  _DWORD *Pool2; // rax

  v7 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'XpnP');
  *(_QWORD *)a4 = Pool2;
  if ( Pool2 )
  {
    Pool2[8] = a1;
    *((_QWORD *)Pool2 + 2) = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
    }
    *(_QWORD *)(*(_QWORD *)a4 + 24LL) = a3;
    if ( a3 )
    {
      _InterlockedIncrement(a3);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
