/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1C007B940
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C018CF90 (IN6_IS_ADDR_TEREDO.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rax
  unsigned int v8; // ebp
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(); // rax
  unsigned int v14; // r14d
  int v15; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v17[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 - 112;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 112 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v4 + 20) & 4) == 0 )
    goto LABEL_16;
  if ( !a4 )
    goto LABEL_14;
  v7 = *(_QWORD *)(v4 + 32);
  v8 = 0;
  if ( v7 == a3 )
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
  v10 = *(_QWORD *)(v7 + 48);
  v11 = *(_QWORD *)(v4 + 96);
  v17[0] = v9;
  v17[1] = v11;
  v17[2] = a4;
  v12 = *(__int64 (__fastcall **)())(v10 + 56);
  if ( v12 != IpNlpFilterIndicationBySessionInformation )
  {
    if ( !((unsigned int (__fastcall *)(_QWORD *))v12)(v17) )
      goto LABEL_16;
LABEL_14:
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    return 1;
  }
  if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) > 1 || !v11 || *(_QWORD *)(v11 + 8) == *(_QWORD *)(a4 + 8) )
  {
    if ( !v9 )
      goto LABEL_14;
    if ( !v11 && *(_QWORD *)v9 )
    {
      v14 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
      RtlAcquireReadLockAtDpcLevel(v9 + 28);
      v15 = **(_DWORD **)v9;
      if ( !v15 )
      {
LABEL_25:
        _InterlockedDecrement(v9 + 30);
        if ( (byte_1C022174F & 0x10) != 0 )
          McTemplateK0q_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
            &MICROSOFT_TCPIP_PROVIDER,
            v14);
        goto LABEL_16;
      }
      while ( *(_DWORD *)(*(_QWORD *)v9 + 4LL * v8 + 4) != v14 )
      {
        if ( ++v8 == v15 )
          goto LABEL_25;
      }
      _InterlockedDecrement(v9 + 30);
    }
    if ( *((_BYTE *)v9 + 48) == 10 || !(unsigned __int8)IN6_IS_ADDR_TEREDO(**(_QWORD **)(a4 + 16)) )
      goto LABEL_14;
  }
LABEL_16:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  return 0;
}
