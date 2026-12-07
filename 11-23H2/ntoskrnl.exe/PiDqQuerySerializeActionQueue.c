/*
 * XREFs of PiDqQuerySerializeActionQueue
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     PiDqActionDataCreate
 *     PiDqActionDataFree
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryGetObjectManager
 */

__int64 __fastcall PiDqQuerySerializeActionQueue(KSPIN_LOCK a1, __int64 a2, int a3, int *a4, _DWORD *a5)
{
  int v7; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v9; // r15
  int v10; // ebx
  _ERESOURCE *ObjectManager; // rax
  struct _KTHREAD *v12; // rax
  struct _KTHREAD *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // rcx
  struct _KTHREAD *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-88h]
  __int64 v20; // [rsp+28h] [rbp-80h]
  __int64 v21; // [rsp+48h] [rbp-60h] BYREF
  int v22; // [rsp+50h] [rbp-58h]
  int v23; // [rsp+54h] [rbp-54h]
  PVOID P; // [rsp+58h] [rbp-50h]
  __int64 v25; // [rsp+60h] [rbp-48h]
  PVOID v26; // [rsp+B8h] [rbp+10h] BYREF
  int *v27; // [rsp+C8h] [rbp+20h]

  v27 = a4;
  v7 = 0;
  v26 = 0LL;
  v25 = 0LL;
  v21 = a2;
  v22 = a3;
  v23 = 16;
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (unsigned __int64 *)(a1 + 64);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 64), 0);
  v10 = *(_DWORD *)(a1 + 216);
  ExReleasePushLockEx(v9, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( (v10 & 0x20) == 0 )
  {
    ObjectManager = PiDqQueryGetObjectManager(a1);
    v7 = PiDqObjectManagerEnumerateAndRegisterQuery(ObjectManager, a1);
  }
  if ( v7 < 0 )
  {
LABEL_28:
    *a4 = 0;
    *a5 = 0;
  }
  else
  {
    v7 = MesEncodeIncrementalHandleCreate((__int64)&v21, (__int64)PiDqSerializationAlloc);
    if ( v7 >= 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 216) & 2;
      v7 = MesIncrementalHandleReset(0LL, (__int64)&v21, 0LL, 0LL, 0LL, v20);
      if ( v7 >= 0 )
      {
        *a4 = v23;
        *a5 = 0;
        v12 = KeGetCurrentThread();
        --v12->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(v9, 0);
        v26 = *(PVOID *)(a1 + 184);
        *(_QWORD *)(a1 + 184) = 0LL;
        ExReleasePushLockEx(v9, 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        do
        {
          if ( v26 )
          {
            LODWORD(v19) = 1;
            NdrMesTypeEncode3(
              0LL,
              (__int64)"TP 3\a",
              (__int64)&off_140001B48,
              (__int64)&off_140C02F40,
              v19,
              (__int64)&v26);
            if ( BYTE5(v25) )
            {
              v7 = -1073741819;
              goto LABEL_28;
            }
            if ( BYTE4(v25) )
            {
              v18 = KeGetCurrentThread();
              --v18->KernelApcDisable;
              ExAcquirePushLockExclusiveEx(v9, 0);
              *(_QWORD *)(a1 + 184) = v26;
              v26 = 0LL;
              ExReleasePushLockEx(v9, 0LL);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              *a5 = v25 + 16;
              break;
            }
            *a4 = v23;
            PiDqActionDataFree(v26);
            v26 = 0LL;
          }
          v13 = KeGetCurrentThread();
          --v13->KernelApcDisable;
          ExAcquirePushLockExclusiveEx(v9, 0);
          v14 = (_QWORD *)(a1 + 192);
          v15 = *(__int64 **)(a1 + 192);
          if ( v15 == (__int64 *)(a1 + 192) )
          {
            ExReleasePushLockEx(v9, 0LL);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            break;
          }
          v16 = *v15;
          if ( (_QWORD *)v15[1] != v14 || *(__int64 **)(v16 + 8) != v15 )
          {
            __fastfail(3u);
          }
          *v14 = v16;
          *(_QWORD *)(v16 + 8) = v14;
          --*(_DWORD *)(a1 + 208);
          ExReleasePushLockEx(v9, 0LL);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v7 = PiDqActionDataCreate(
                 *(_QWORD *)(a1 + 24),
                 (struct _SECURITY_SUBJECT_CONTEXT *)(a1 + 32),
                 (__int64)v15,
                 &v26);
          PiDqQueryActionQueueEntryFree(v15);
          if ( v7 == -1073741772 )
          {
            v7 = 0;
          }
        }
        while ( v7 >= 0 );
      }
    }
    if ( v7 < 0 )
    {
      goto LABEL_28;
    }
  }
  if ( v26 )
  {
    PiDqActionDataFree(v26);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'XpnP');
  }
  return (unsigned int)v7;
}
