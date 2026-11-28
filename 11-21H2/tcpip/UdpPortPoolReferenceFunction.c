/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1C0081280
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C017F3C8 (IN6_IS_ADDR_TEREDO.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v7; // si
  __int64 v8; // rax
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(); // rax
  int v14; // r14d
  __int64 v15; // rcx
  int v16; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v18[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 - 112;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 1;
  _InterlockedAdd((volatile signed __int32 *)(a1 - 112 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v4 + 20) & 4) == 0 )
    goto LABEL_17;
  if ( !a4 )
    goto LABEL_14;
  v8 = *(_QWORD *)(v4 + 32);
  if ( v8 == a3 )
  {
    v9 = *(volatile signed __int32 **)(v4 + 224);
  }
  else if ( a3 == *(_QWORD *)(v4 + 248) )
  {
    v9 = *(volatile signed __int32 **)(v4 + 240);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(v8 + 48);
  v11 = *(_QWORD *)(v4 + 96);
  v18[0] = v9;
  v18[1] = v11;
  v18[2] = a4;
  v12 = *(__int64 (__fastcall **)())(v10 + 56);
  if ( v12 != IpNlpFilterIndicationBySessionInformation )
  {
    if ( ((unsigned int (__fastcall *)(_QWORD *))v12)(v18) )
      goto LABEL_14;
    goto LABEL_17;
  }
  if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) <= 1 && v11 && *(_QWORD *)(v11 + 8) != *(_QWORD *)(a4 + 8) )
    goto LABEL_17;
  if ( !v9 )
    goto LABEL_14;
  if ( !v11 && *(_QWORD *)v9 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    RtlAcquireReadLockAtDpcLevel(v9 + 28);
    v15 = 0LL;
    v16 = **(_DWORD **)v9;
    if ( v16 )
    {
      while ( *(_DWORD *)(*(_QWORD *)v9 + 4 * v15 + 4) != v14 )
      {
        v15 = (unsigned int)(v15 + 1);
        if ( (_DWORD)v15 == v16 )
          goto LABEL_24;
      }
      _InterlockedDecrement(v9 + 30);
      goto LABEL_13;
    }
LABEL_24:
    _InterlockedDecrement(v9 + 30);
LABEL_17:
    v7 = 0;
    goto LABEL_15;
  }
LABEL_13:
  if ( *((_BYTE *)v9 + 48) != 10 && (unsigned __int8)IN6_IS_ADDR_TEREDO(**(_QWORD **)(a4 + 16)) )
    goto LABEL_17;
LABEL_14:
  _InterlockedAdd((volatile signed __int32 *)(v4 + 16), 1u);
LABEL_15:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  return v7;
}
