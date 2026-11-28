/*
 * XREFs of sub_1C0017948 @ 0x1C0017948
 * Callers:
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C00364EC @ 0x1C00364EC (sub_1C00364EC.c)
 *     sub_1C00365A0 @ 0x1C00365A0 (sub_1C00365A0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 */

_DWORD *__fastcall sub_1C0017948(__int64 a1)
{
  ULONG_PTR v1; // r14
  _DWORD *v3; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v5; // rbx
  struct _KEVENT *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v10; // al
  _QWORD *v11; // rbx
  _QWORD *v12; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0LL;
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 552LL, 1885500277LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1215718724;
    v6 = (struct _KEVENT *)(Pool2 + 6);
    Pool2[5] = 1;
    v3 = Pool2;
    v7 = Pool2 + 54;
    v7[1] = v7;
    *v7 = v7;
    v5[12] = 0;
    KeInitializeEvent(v6, NotificationEvent, 0);
    *((_QWORD *)v5 + 1) = a1;
    if ( (sub_1C001DAD0(a1, v5, v5) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v5, 0x70627375u);
      return 0LL;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_DWORD *)v9 = 1147429985;
        *(_QWORD *)(v9 + 8) = v5;
      }
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
      v11 = v5 + 40;
      v12 = *(_QWORD **)(v1 + 4648);
      if ( *v12 != v1 + 4640 )
        __fastfail(3u);
      *v11 = v1 + 4640;
      v11[1] = v12;
      *v12 = v11;
      *(_QWORD *)(v1 + 4648) = v11;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v10);
    }
  }
  return v3;
}
