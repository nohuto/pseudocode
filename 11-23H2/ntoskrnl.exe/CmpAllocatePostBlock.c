/*
 * XREFs of CmpAllocatePostBlock
 * Callers:
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 */

_DWORD *__fastcall CmpAllocatePostBlock(int a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // esi
  _DWORD *Pool2; // rdi
  _KEVENT *v10; // rax
  int v11; // ebx
  _QWORD *v13; // rax
  _QWORD *v14; // rax

  v7 = 257;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x48uLL, 'bpMC');
  if ( Pool2 )
  {
    Pool2[14] = a2 | a1;
    if ( ((a2 | a1) & 0x10000) != 0 )
    {
      *((_QWORD *)Pool2 + 6) = 0LL;
      if ( (unsigned int)(a1 - 3) > 1 )
      {
        v7 = 65;
      }
      v10 = (_KEVENT *)ExAllocatePool2((POOL_FLAGS)v7, 0x70uLL, '44MC');
      *((_QWORD *)Pool2 + 8) = v10;
      if ( v10 )
      {
        v11 = a1 - 1;
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            *(_OWORD *)&v10->Header.Lock = 0LL;
            v10->Header.WaitListHead.Blink = 0LL;
          }
        }
        else
        {
          KeInitializeEvent(v10, SynchronizationEvent, 0);
        }
        return Pool2;
      }
    }
    else
    {
      *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a4 + 64);
      v13 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x18uLL, '54MC');
      *((_QWORD *)Pool2 + 6) = v13;
      if ( v13 )
      {
        v13[2] = a3;
        v14 = (_QWORD *)*((_QWORD *)Pool2 + 6);
        v14[1] = v14;
        *v14 = v14;
        return Pool2;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
