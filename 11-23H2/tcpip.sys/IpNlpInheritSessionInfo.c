/*
 * XREFs of IpNlpInheritSessionInfo
 * Callers:
 *     InetInheritSessionInformationAf
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 * Callees:
 *     IppAddAllMulticastReference
 *     IppAddPromiscuousReference
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  char *Pool2; // rdi
  __int64 v6; // r8
  KIRQL v7; // bp
  _OWORD *v8; // rax
  SIZE_T v9; // rbx
  PVOID v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  PVOID v16; // rax
  __int64 v17; // r8
  PVOID v18; // rax
  __int64 v19; // r8
  void *v20; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) == 0 )
  {
    return 3221225485LL;
  }
  v3 = a1[1];
  if ( !v3 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
  if ( !Pool2 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"session state (IPNG)");
    }
    return 3221225626LL;
  }
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 112), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_OWORD *)a1[1];
  *(_OWORD *)Pool2 = *v8;
  *((_OWORD *)Pool2 + 1) = v8[1];
  *((_OWORD *)Pool2 + 2) = v8[2];
  *((_OWORD *)Pool2 + 3) = v8[3];
  *((_OWORD *)Pool2 + 4) = v8[4];
  *((_OWORD *)Pool2 + 5) = v8[5];
  *((_OWORD *)Pool2 + 6) = v8[6];
  *((_OWORD *)Pool2 + 7) = v8[7];
  KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 14);
  *((_DWORD *)Pool2 + 30) = 0;
  *((_QWORD *)Pool2 + 12) = Pool2 + 88;
  *((_QWORD *)Pool2 + 11) = Pool2 + 88;
  if ( *(_QWORD *)Pool2 )
  {
    v9 = (unsigned int)(4 * **(_DWORD **)Pool2 + 4);
    v10 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v9, 'gnpI');
    *(_QWORD *)Pool2 = v10;
    if ( !v10 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"session state interface list (IPNG)");
      }
      goto LABEL_25;
    }
    memmove(v10, *(const void **)v3, (unsigned int)v9);
  }
  if ( !*((_QWORD *)Pool2 + 7) )
  {
    goto LABEL_12;
  }
  v16 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, *((unsigned __int16 *)Pool2 + 26), 'gnpI');
  *((_QWORD *)Pool2 + 7) = v16;
  if ( v16 )
  {
    memmove(v16, *(const void **)(v3 + 56), *((unsigned __int16 *)Pool2 + 26));
    *((_BYTE *)a1 + 24) = 1;
LABEL_12:
    if ( !*((_QWORD *)Pool2 + 9) )
    {
LABEL_13:
      v12 = *((_QWORD *)Pool2 + 1);
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
      }
      v13 = *((_QWORD *)Pool2 + 2);
      if ( v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 152));
      }
      v14 = *((_QWORD *)Pool2 + 3);
      if ( v14 )
      {
        IppAddPromiscuousReference(v14, (unsigned __int8)Pool2[50], 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Pool2 + 3) + 152LL));
      }
      v15 = *((_QWORD *)Pool2 + 4);
      if ( v15 )
      {
        IppAddAllMulticastReference(v15, (unsigned __int8)Pool2[51], 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Pool2 + 4) + 152LL));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(v7);
      a1[2] = (__int64)Pool2;
      return 0LL;
    }
    v18 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, *((unsigned __int16 *)Pool2 + 33), 'gnpI');
    *((_QWORD *)Pool2 + 9) = v18;
    if ( v18 )
    {
      memmove(v18, *(const void **)(v3 + 72), *((unsigned __int16 *)Pool2 + 33));
      *((_BYTE *)a1 + 24) = 1;
      goto LABEL_13;
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"session state routing header (IPNG)");
    }
    v20 = (void *)*((_QWORD *)Pool2 + 7);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    goto LABEL_38;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"session state hop by hop options (IPNG)");
  }
LABEL_38:
  if ( *(_QWORD *)Pool2 )
  {
    ExFreePoolWithTag(*(PVOID *)Pool2, 0);
  }
LABEL_25:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
  KeLowerIrql(v7);
  ExFreePoolWithTag(Pool2, 'ssPI');
  return 3221225626LL;
}
