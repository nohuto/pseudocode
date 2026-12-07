/*
 * XREFs of ObpCallPreOperationCallbacks
 * Callers:
 *     ObpPreInterceptHandleCreate
 *     ObpPreInterceptHandleDuplicate
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockSharedEx
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCallPostOperationCallbacks
 */

__int64 __fastcall ObpCallPreOperationCallbacks(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 *v3; // rbp
  _EX_RUNDOWN_REF **v5; // r12
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v8; // r13
  _EX_RUNDOWN_REF *v9; // rdi
  struct _KTHREAD *v10; // rax
  _EX_RUNDOWN_REF *i; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _KTHREAD *v14; // rax
  bool v15; // zf
  void (__fastcall *Count)(_QWORD, __int64); // rax
  struct _KTHREAD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct _KTHREAD *v20; // rax
  _QWORD *Pool2; // rax
  _QWORD *v23; // rcx
  __int128 v24; // [rsp+20h] [rbp-58h] BYREF
  __int128 v25; // [rsp+30h] [rbp-48h]
  __int128 v26; // [rsp+40h] [rbp-38h]

  v3 = (unsigned __int64 *)(a1 + 184);
  v24 = 0LL;
  v5 = (_EX_RUNDOWN_REF **)(a1 + 200);
  v25 = 0LL;
  v26 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v9 = 0LL;
  --CurrentThread->KernelApcDisable;
  ObfReferenceObjectWithTag(*(PVOID *)(a2 + 8), 'bCbO');
  v10 = KeGetCurrentThread();
  --v10->SpecialApcDisable;
  ExAcquirePushLockSharedEx(v3, 0);
  for ( i = *v5; i != (_EX_RUNDOWN_REF *)v5; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( (HIDWORD(i[2].Ptr) & 1) != 0 && (i[2].Count & *(_DWORD *)a2) != 0 && ExAcquireRundownProtection_0(i + 7) )
    {
      ExReleasePushLockEx(v3, 0LL);
      v14 = KeGetCurrentThread();
      v15 = v14->SpecialApcDisable++ == -1;
      if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
      {
        KiCheckForKernelApcDelivery(v13, v12);
      }
      if ( v9 )
      {
        ExReleaseRundownProtection_0(v9);
        v9 = 0LL;
      }
      if ( i[6].Count )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'lFbO');
        v8 = Pool2;
        if ( !Pool2 )
        {
          ExReleaseRundownProtection_0(i + 7);
          if ( (_QWORD *)*a3 == a3 )
          {
            KeLeaveCriticalRegion();
            ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 8), 'bCbO');
          }
          else
          {
            *(_QWORD *)&v24 = *(_QWORD *)a2;
            v25 = *(unsigned __int64 *)(a2 + 16);
            *((_QWORD *)&v24 + 1) = *(_QWORD *)(a2 + 8);
            v26 = 0xC000009AuLL;
            ObpCallPostOperationCallbacks((__int64)&v24, a3);
          }
          return 3221225626LL;
        }
        Pool2[2] = i;
        Pool2[3] = 0LL;
        v23 = (_QWORD *)a3[1];
        if ( (_QWORD *)*v23 != a3 )
        {
          __fastfail(3u);
        }
        *Pool2 = a3;
        Pool2[1] = v23;
        *v23 = Pool2;
        a3[1] = Pool2;
      }
      Count = (void (__fastcall *)(_QWORD, __int64))i[5].Count;
      if ( Count )
      {
        Count(*(_QWORD *)(i[3].Count + 8), a2);
        if ( i[6].Count )
        {
          v8[3] = *(_QWORD *)(a2 + 24);
        }
        else
        {
          v9 = i + 7;
        }
        *(_QWORD *)(a2 + 24) = 0LL;
      }
      v17 = KeGetCurrentThread();
      --v17->SpecialApcDisable;
      ExAcquirePushLockSharedEx(v3, 0);
    }
  }
  ExReleasePushLockEx(v3, 0LL);
  v20 = KeGetCurrentThread();
  v15 = v20->SpecialApcDisable++ == -1;
  if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v20->ApcState.ApcListHead[0].Flink != &v20->152 )
  {
    KiCheckForKernelApcDelivery(v19, v18);
  }
  if ( v9 )
  {
    ExReleaseRundownProtection_0(v9);
  }
  if ( (_QWORD *)*a3 == a3 )
  {
    ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 8), 'bCbO');
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
