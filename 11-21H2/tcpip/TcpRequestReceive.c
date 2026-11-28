/*
 * XREFs of TcpRequestReceive @ 0x1C001D1A0
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C001D170 (TcpTlConnectionReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C012E6EC (TcpAllocateUrgentTcbDelivery.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // r12d
  int v6; // r8d
  KIRQL v7; // r15
  PKSPIN_LOCK v8; // rdi
  int v9; // ecx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  PSLIST_ENTRY v12; // rsi
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-88h]
  char v20; // [rsp+38h] [rbp-80h]
  int v21; // [rsp+60h] [rbp-58h]
  _QWORD v22[2]; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (*((_BYTE *)SpinLock + 698) & 8) != 0 )
  {
    v8 = 0LL;
    if ( !v6 )
      v8 = SpinLock + 57;
  }
  else if ( v6 )
  {
    if ( !SpinLock[70] && !TcpAllocateUrgentTcbDelivery(SpinLock) )
    {
LABEL_43:
      KeReleaseSpinLock(SpinLock, v7);
      return 3221225495LL;
    }
    v8 = (PKSPIN_LOCK)SpinLock[70];
  }
  else
  {
    v8 = SpinLock + 57;
  }
  if ( !v8 )
  {
    KeReleaseSpinLock(SpinLock, v7);
    return 3221225485LL;
  }
  if ( (SpinLock[15] & 2) != 0 )
  {
    v18 = *((_DWORD *)SpinLock + 29);
    if ( (v18 & 0x200) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (v18 & 0x400) != 0 || (v18 & 0x100) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock(SpinLock, v7);
    return v5;
  }
  if ( !v8[3] )
  {
    v9 = *((_DWORD *)SpinLock + 29);
    if ( (v9 & 0x100) == 0 )
    {
      if ( v8 == SpinLock + 57 )
      {
        if ( (v9 & 0x200000) != 0 )
          goto LABEL_10;
      }
      else if ( (v9 & 0x400000) != 0 )
      {
        goto LABEL_10;
      }
      if ( (v9 & 0x80u) == 0 )
        goto LABEL_10;
    }
    KeReleaseSpinLock(SpinLock, v7);
    result = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    return result;
  }
LABEL_10:
  v10 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v11 = v10 + TcpReceiveRequestPool + 64;
  if ( !*(_BYTE *)(v11 + 112) )
    PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v10 + TcpReceiveRequestPool + 64);
  ++*(_DWORD *)(v11 + 20);
  v12 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v11);
  if ( !v12 )
  {
    v14 = *(unsigned int *)(v11 + 44);
    v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v11 + 48);
    v16 = *(unsigned int *)(v11 + 40);
    v17 = *(unsigned int *)(v11 + 36);
    ++*(_DWORD *)(v11 + 24);
    v12 = (PSLIST_ENTRY)v15(v17, v14, v16, v11);
    if ( !v12 )
      goto LABEL_43;
  }
  memset(v12, 0, 0x40uLL);
  v12->Next = *(_SLIST_ENTRY **)a2;
  *((_QWORD *)&v12->Next + 1) = *(_QWORD *)(a2 + 8);
  *((_DWORD *)&v12[1].Next + 2) = *(_DWORD *)(a2 + 16);
  v12[1].Next = *(_SLIST_ENTRY **)(a2 + 24);
  *((_DWORD *)&v12[1].Next + 3) = *(_DWORD *)(a2 + 32);
  v12[2].Next = *(_SLIST_ENTRY **)(a2 + 40);
  v12[3].Next = 0LL;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 1) != 0 )
  {
    v21 = *((_DWORD *)SpinLock + 108);
    v20 = *(_DWORD *)(a2 + 16);
    v19 = *(_QWORD *)(a2 + 40);
    v22[1] = 0LL;
    v22[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v22,
      (_DWORD)SpinLock,
      (char)v8,
      (char)v12,
      v19,
      v20,
      0,
      0,
      0,
      0,
      v21);
  }
  if ( v8[1] )
    *(_QWORD *)(v8[2] + 56) = v12;
  else
    v8[1] = (KSPIN_LOCK)v12;
  v8[2] = (KSPIN_LOCK)v12;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  TcpDeliverInput(SpinLock);
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(SpinLock);
  return 259LL;
}
