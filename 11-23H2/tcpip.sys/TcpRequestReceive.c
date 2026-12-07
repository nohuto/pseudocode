/*
 * XREFs of TcpRequestReceive
 * Callers:
 *     TcpTlConnectionReceiveCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     TcpAllocateUrgentTcbDelivery
 *     TcpCleanupTcb
 *     TcpDeliverInput
 */

__int64 __fastcall TcpRequestReceive(LARGE_INTEGER *SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // r15d
  int v6; // r8d
  KIRQL v7; // bp
  LARGE_INTEGER *QuadPart; // rdi
  PKSPIN_LOCK p_QuadPart; // rdx
  LONG v10; // ecx
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 result; // rax
  LONG HighPart; // eax
  __int64 v16; // [rsp+30h] [rbp-88h]
  int v17; // [rsp+38h] [rbp-80h]
  ULONG LowPart; // [rsp+60h] [rbp-58h]
  GUID v19; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (SpinLock[100].u.LowPart & 0x80000) != 0 )
  {
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[70].QuadPart;
    QuadPart = 0LL;
    if ( !v6 )
    {
      QuadPart = SpinLock + 70;
    }
  }
  else if ( v6 )
  {
    if ( !SpinLock[83].QuadPart && !TcpAllocateUrgentTcbDelivery((__int64)SpinLock) )
    {
LABEL_41:
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
      return 3221225495LL;
    }
    QuadPart = (LARGE_INTEGER *)SpinLock[83].QuadPart;
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[70].QuadPart;
  }
  else
  {
    QuadPart = SpinLock + 70;
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[70].QuadPart;
  }
  if ( !QuadPart )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
    return 3221225485LL;
  }
  if ( (SpinLock[15].LowPart & 2) != 0 )
  {
    HighPart = SpinLock[14].HighPart;
    if ( (HighPart & 0x200) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (HighPart & 0x400) != 0 || (HighPart & 0x100) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
    return v5;
  }
  if ( !QuadPart[3].QuadPart )
  {
    v10 = SpinLock[14].HighPart;
    if ( (v10 & 0x100) != 0 )
    {
LABEL_21:
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
      result = 0LL;
      *(_QWORD *)(a2 + 48) = 0LL;
      return result;
    }
    if ( QuadPart == (LARGE_INTEGER *)p_QuadPart )
    {
      if ( (v10 & 0x200000) != 0 )
      {
        goto LABEL_10;
      }
    }
    else if ( (v10 & 0x400000) != 0 )
    {
      goto LABEL_10;
    }
    if ( (v10 & 0x80u) != 0 )
    {
      goto LABEL_21;
    }
  }
LABEL_10:
  v11 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v11 + 176) )
  {
    PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v11 + 64);
  }
  v12 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v11 + 64));
  v13 = v12;
  if ( !v12 )
  {
    goto LABEL_41;
  }
  memset(v12, 0, 0x40uLL);
  *v13 = *(_QWORD *)a2;
  v13[1] = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v13 + 6) = *(_DWORD *)(a2 + 16);
  v13[2] = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v13 + 7) = *(_DWORD *)(a2 + 32);
  v13[4] = *(_QWORD *)(a2 + 40);
  v13[6] = 0LL;
  if ( dword_1C021B774
    && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
    && (unk_1C0222703 & 1) != 0 )
  {
    LowPart = SpinLock[67].LowPart;
    v17 = *(_DWORD *)(a2 + 16);
    v16 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RECEIVE_REQUEST,
      &v19,
      SpinLock,
      QuadPart,
      v13,
      v16,
      v17,
      0LL,
      0,
      0,
      0,
      LowPart);
  }
  if ( QuadPart[1].QuadPart )
  {
    *(_QWORD *)(QuadPart[2].QuadPart + 56) = v13;
  }
  else
  {
    QuadPart[1].QuadPart = (LONGLONG)v13;
  }
  QuadPart[2].QuadPart = (LONGLONG)v13;
  _InterlockedIncrement((volatile signed __int32 *)&SpinLock[13]);
  TcpDeliverInput(SpinLock, QuadPart, 1, v7);
  if ( !SpinLock[13].LowPart )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&SpinLock[13], 0xFFFFFFFF) == 1 )
  {
    TcpCleanupTcb((__int64)SpinLock);
  }
  return 259LL;
}
