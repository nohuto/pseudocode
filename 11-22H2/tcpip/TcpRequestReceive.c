/*
 * XREFs of TcpRequestReceive @ 0x1C0031E30
 * Callers:
 *     TcpTlConnectionReceiveCalloutRoutine @ 0x1C0031E00 (TcpTlConnectionReceiveCalloutRoutine.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0146B64 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C014B6D4 (TcpAllocateUrgentTcbDelivery.c)
 */

__int64 __fastcall TcpRequestReceive(__int64 SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // r15d
  int v6; // r8d
  KIRQL v7; // bp
  PKSPIN_LOCK v8; // rdi
  PKSPIN_LOCK v9; // rdx
  int v10; // ecx
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-88h]
  char v17; // [rsp+38h] [rbp-80h]
  int v18; // [rsp+60h] [rbp-58h]
  _QWORD v19[2]; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (*(_BYTE *)(SpinLock + 802) & 8) != 0 )
  {
    v9 = (PKSPIN_LOCK)(SpinLock + 560);
    v8 = 0LL;
    if ( !v6 )
      v8 = (PKSPIN_LOCK)(SpinLock + 560);
  }
  else if ( v6 )
  {
    if ( !*(_QWORD *)(SpinLock + 664) && !TcpAllocateUrgentTcbDelivery(SpinLock) )
    {
LABEL_41:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
      return 3221225495LL;
    }
    v8 = *(PKSPIN_LOCK *)(SpinLock + 664);
    v9 = (PKSPIN_LOCK)(SpinLock + 560);
  }
  else
  {
    v8 = (PKSPIN_LOCK)(SpinLock + 560);
    v9 = (PKSPIN_LOCK)(SpinLock + 560);
  }
  if ( !v8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(SpinLock + 120) & 2) != 0 )
  {
    v15 = *(_DWORD *)(SpinLock + 116);
    if ( (v15 & 0x200) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (v15 & 0x400) != 0 || (v15 & 0x100) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
    return v5;
  }
  if ( !v8[3] )
  {
    v10 = *(_DWORD *)(SpinLock + 116);
    if ( (v10 & 0x100) != 0 )
    {
LABEL_21:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
      result = 0LL;
      *(_QWORD *)(a2 + 48) = 0LL;
      return result;
    }
    if ( v8 == v9 )
    {
      if ( (v10 & 0x200000) != 0 )
        goto LABEL_10;
    }
    else if ( (v10 & 0x400000) != 0 )
    {
      goto LABEL_10;
    }
    if ( (v10 & 0x80u) != 0 )
      goto LABEL_21;
  }
LABEL_10:
  v11 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v11 + 176) )
    PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v11 + 64);
  v12 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v11 + 64));
  v13 = v12;
  if ( !v12 )
    goto LABEL_41;
  memset(v12, 0, 0x40uLL);
  *v13 = *(_QWORD *)a2;
  v13[1] = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v13 + 6) = *(_DWORD *)(a2 + 16);
  v13[2] = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v13 + 7) = *(_DWORD *)(a2 + 32);
  v13[4] = *(_QWORD *)(a2 + 40);
  v13[6] = 0LL;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 814) < 0) && (byte_1C0221743 & 1) != 0 )
  {
    v18 = *(_DWORD *)(SpinLock + 536);
    v17 = *(_DWORD *)(a2 + 16);
    v16 = *(_QWORD *)(a2 + 40);
    v19[1] = 0LL;
    v19[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v19,
      SpinLock,
      (char)v8,
      (char)v13,
      v16,
      v17,
      0,
      0,
      0,
      0,
      v18);
  }
  if ( v8[1] )
    *(_QWORD *)(v8[2] + 56) = v13;
  else
    v8[1] = (KSPIN_LOCK)v13;
  v8[2] = (KSPIN_LOCK)v13;
  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
  TcpDeliverInput((PKSPIN_LOCK)SpinLock);
  if ( !*(_DWORD *)(SpinLock + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(SpinLock);
  return 259LL;
}
