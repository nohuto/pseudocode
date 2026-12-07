/*
 * XREFs of ProcessorpIndexInstance
 * Callers:
 *     ProcessorAddInstance
 * Callees:
 *     ProcessorpIsPreferredInterruptTarget
 */

__int64 __fastcall ProcessorpIndexInstance(ULONG a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdi
  _WORD *Pool2; // rax
  __int64 *v7; // rax
  int v8; // eax
  int v9; // esi
  __int64 v10; // r14
  _DWORD *i; // rbx
  _DWORD *v12; // rax
  _QWORD *v13; // rax

  v2 = *(unsigned __int16 *)(a2 + 4);
  v5 = *(_QWORD *)(ProcessorGroupByNumber + 8 * v2);
  if ( !v5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'IpcA');
    v5 = (__int64)Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[16] = v2;
    *((_DWORD *)Pool2 + 9) = *(_DWORD *)(a2 + 20);
    *((_QWORD *)Pool2 + 3) = Pool2 + 8;
    *((_QWORD *)Pool2 + 2) = Pool2 + 8;
    v7 = (__int64 *)qword_1C006E5F8;
    if ( *(__int64 **)qword_1C006E5F8 != &ProcessorGroupListHead )
    {
      goto LABEL_22;
    }
    *(_QWORD *)(v5 + 8) = qword_1C006E5F8;
    *(_QWORD *)v5 = &ProcessorGroupListHead;
    *v7 = v5;
    qword_1C006E5F8 = v5;
    *(_QWORD *)(ProcessorGroupByNumber + 8 * v2) = v5;
  }
  if ( *(_DWORD *)(a2 + 20) != 1 )
  {
    v8 = *(_DWORD *)(v5 + 36);
LABEL_9:
    if ( v8 == 3 )
    {
      v9 = *(_DWORD *)(a2 + 16);
    }
    else
    {
      v9 = 0;
    }
    goto LABEL_12;
  }
  v8 = 1;
  if ( *(_DWORD *)(v5 + 36) == 1 )
  {
    goto LABEL_9;
  }
  v9 = (a1 << 16) | 0xFFFF;
LABEL_12:
  v10 = v5 + 16;
  for ( i = *(_DWORD **)(v5 + 16); i != (_DWORD *)v10; i = *(_DWORD **)i )
  {
    if ( i[4] == v9 )
    {
      goto LABEL_19;
    }
  }
  v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'IpcA');
  i = v12;
  if ( !v12 )
  {
    return 3221225626LL;
  }
  v12[4] = v9;
  v12[10] = *(unsigned __int8 *)(a2 + 6);
  v13 = *(_QWORD **)(v5 + 24);
  if ( *v13 != v10 )
  {
LABEL_22:
    __fastfail(3u);
  }
  *(_QWORD *)i = v10;
  *((_QWORD *)i + 1) = v13;
  *v13 = i;
  *(_QWORD *)(v5 + 24) = i;
LABEL_19:
  *((_QWORD *)i + 3) |= 1LL << *(_BYTE *)(a2 + 6);
  if ( (unsigned int)ProcessorpIsPreferredInterruptTarget(a1) )
  {
    *((_QWORD *)i + 4) |= 1LL << *(_BYTE *)(a2 + 6);
    *(_BYTE *)(v5 + 40) = 1;
  }
  return 0LL;
}
