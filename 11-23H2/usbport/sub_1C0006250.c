/*
 * XREFs of sub_1C0006250 @ 0x1C0006250
 * Callers:
 *     sub_1C0006220 @ 0x1C0006220 (sub_1C0006220.c)
 *     CompletionFunction @ 0x1C0018830 (CompletionFunction.c)
 *     sub_1C00429F0 @ 0x1C00429F0 (sub_1C00429F0.c)
 * Callees:
 *     sub_1C0007810 @ 0x1C0007810 (sub_1C0007810.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C001E7F0 @ 0x1C001E7F0 (sub_1C001E7F0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003F9AC @ 0x1C003F9AC (sub_1C003F9AC.c)
 */

void __fastcall sub_1C0006250(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rbp
  _DWORD *Pool2; // rbx
  __int64 v5; // rsi
  KIRQL v6; // al
  KIRQL v7; // r15
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  _QWORD *v13; // rax
  void *v14; // rbx
  int v15; // eax
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  ULONG TimeIncrement; // eax

  v2 = Object[8];
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( a2 == 3 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( !Pool2 )
    {
      Pool2 = (_DWORD *)(Object[8] + 552LL);
      if ( Object[8] == -552LL )
        return;
    }
    v5 = Object[8];
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 512));
    Pool2[6] = 1380927861;
    *((_QWORD *)Pool2 + 2) = Object;
    v7 = v6;
    if ( Pool2 == (_DWORD *)(v5 + 552) )
    {
      *((_WORD *)Pool2 + 24) = 256;
      ++*(_DWORD *)(v5 + 544);
    }
    else
    {
      Pool2[7] = 1231907187;
      *((_WORD *)Pool2 + 24) = 1;
      *((_QWORD *)Pool2 + 4) = Pool2;
      *((_QWORD *)Pool2 + 5) = Pool2;
      v8 = *(_QWORD **)(v5 + 536);
      if ( *v8 != v5 + 528 )
        __fastfail(3u);
      *(_QWORD *)Pool2 = v5 + 528;
      *((_QWORD *)Pool2 + 1) = v8;
      *v8 = Pool2;
      *(_QWORD *)(v5 + 536) = Pool2;
    }
    ++*(_DWORD *)(v5 + 520);
    KeReadStateEvent((PRKEVENT)(v5 + 744));
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 512), v7);
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 5232), (signed __int64)Pool2, 0LL) )
    {
      v9 = *(_QWORD *)(v2 + 5224);
      if ( v9 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C0049610)(v9, -20000LL, 0LL, 0LL);
      }
      else
      {
        TimeIncrement = KeQueryTimeIncrement();
        KeSetTimer((PKTIMER)(v2 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v2 + 5096));
      }
      return;
    }
LABEL_28:
    sub_1C0007950(*((_QWORD *)Pool2 + 2), Pool2);
    sub_1C0013100(Pool2);
    return;
  }
  if ( !a2 )
  {
    sub_1C00117B0(v2);
    return;
  }
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = (_QWORD *)sub_1C0007810(Object, 0LL, 559052648LL);
          v14 = v13;
          if ( v13 )
          {
            if ( _InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
            {
              sub_1C0007950(v13[2], v13);
              sub_1C0013100(v14);
            }
            else
            {
              sub_1C001E7F0(Object, *(PIO_WORKITEM *)(v2 + 5024), sub_1C0028C50, DelayedWorkQueue, v13, 1);
            }
          }
        }
      }
      else
      {
        sub_1C003F9AC();
      }
    }
    else
    {
      v15 = *(_DWORD *)(v2 + 1328);
      if ( (v15 & 0x10) == 0 )
      {
        *(_DWORD *)(v2 + 1328) = v15 | 0x10;
        v16 = (_DWORD *)sub_1C0007810(Object, 0LL, 1886549331LL);
        Pool2 = v16;
        if ( v16 )
        {
          if ( !KeInsertQueueDpc((PRKDPC)(v2 + 5032), v16, 0LL) )
            goto LABEL_28;
        }
      }
    }
  }
  else
  {
    v17 = (_DWORD *)sub_1C0007810(Object, 0LL, 559052648LL);
    Pool2 = v17;
    if ( v17 && !KeInsertQueueDpc((PRKDPC)(v2 + 4952), v17, 0LL) )
      goto LABEL_28;
  }
}
