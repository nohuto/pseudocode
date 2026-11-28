/*
 * XREFs of EQoSGetAppName @ 0x1C0166000
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01657A4 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0166F94 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C02434E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     EQoSpCreateAppName @ 0x1C01674C8 (EQoSpCreateAppName.c)
 *     EQoSpLookupAppName @ 0x1C0167710 (EQoSpLookupAppName.c)
 */

__int64 __fastcall EQoSGetAppName(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rcx
  _WORD *v11; // rdx
  int v12; // esi
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+68h] [rbp+28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  NewIrql = 0;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSAppNameCacheListLock, &NewIrql);
  v17 = EQoSpLookupAppName(a1, 0LL);
  _InterlockedDecrement(&dword_1C0215868);
  v6 = v17;
  if ( !v17 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSAppNameCacheListLock, &LockHandle);
    while ( dword_1C0215868 )
      ;
    v17 = EQoSpLookupAppName(a1, &v14);
    v6 = v17;
    if ( !v17 )
    {
      v7 = *((_QWORD *)a1 + 1);
      if ( v7 )
      {
        v9 = *a1 >> 1;
        if ( v9 )
        {
          v10 = v9 - 1LL;
          v11 = (_WORD *)(v7 + 2 * v10);
          while ( *v11 != 92 )
          {
            --v11;
            if ( --v10 < 0 )
              goto LABEL_11;
          }
          v8 = 0;
        }
        else
        {
LABEL_11:
          v8 = 1;
        }
      }
      else
      {
        v8 = 2;
      }
      v12 = EQoSpCreateAppName(a1, v8, v14, &v17);
      if ( v12 < 0 )
      {
        v6 = 0LL;
LABEL_17:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v4 = v12;
        goto LABEL_18;
      }
      v6 = v17;
    }
    v12 = 0;
    goto LABEL_17;
  }
LABEL_18:
  KeLowerIrql(NewIrql);
  result = v4;
  *a3 = v6;
  return result;
}
