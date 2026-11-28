/*
 * XREFs of sub_1C0018754 @ 0x1C0018754
 * Callers:
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C001835C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C0018678 @ 0x1C0018678 (sub_1C0018678.c)
 *     sub_1C003187C @ 0x1C003187C (sub_1C003187C.c)
 * Callees:
 *     sub_1C003C460 @ 0x1C003C460 (sub_1C003C460.c)
 */

unsigned int *__fastcall sub_1C0018754(__int64 a1, char a2)
{
  unsigned int *v4; // r14
  unsigned int v5; // edi
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // rbx
  KIRQL v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int *Pool2; // rax
  unsigned int *v13; // rsi
  _LIST_ENTRY *v14; // rbx
  __int64 v15; // rbp
  _LIST_ENTRY *Blink; // rcx
  KIRQL v17; // [rsp+60h] [rbp+18h]

  v4 = 0LL;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  Flink = ListHead.Flink;
  v8 = v6;
  v17 = v6;
  if ( ListHead.Flink != &ListHead && ListHead.Flink )
  {
    do
    {
      if ( Flink == &ListHead )
        break;
      if ( ((__int64)Flink[-247].Blink & 0x100) != 0 && (unsigned __int8)sub_1C003C460(a1) )
        ++v5;
      Flink = Flink->Flink;
    }
    while ( Flink );
    v8 = v17;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1382245222;
    *(_QWORD *)(v10 + 8) = v5;
    *(_QWORD *)(v10 + 24) = a1;
  }
  if ( v5 )
  {
    if ( 16 * v5 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(64LL, 16 * v5, 1885500277LL);
      v13 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v5;
        v4 = Pool2;
        v14 = ListHead.Flink;
        v15 = 0LL;
        if ( ListHead.Flink != &ListHead )
        {
          if ( ListHead.Flink )
          {
            do
            {
              if ( v14 == &ListHead )
                break;
              if ( ((__int64)v14[-247].Blink & 0x100) != 0 && (unsigned __int8)sub_1C003C460(a1) )
              {
                Blink = v14[-329].Blink;
                *(_QWORD *)&v13[2 * v15 + 2] = Blink;
                if ( a2 )
                  ObfReferenceObject(Blink);
                v15 = (unsigned int)(v15 + 1);
              }
              v14 = v14->Flink;
            }
            while ( v14 );
            v8 = v17;
          }
        }
      }
    }
  }
  KeReleaseSpinLock(&SpinLock, v8);
  return v4;
}
