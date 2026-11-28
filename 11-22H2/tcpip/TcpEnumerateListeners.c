/*
 * XREFs of TcpEnumerateListeners @ 0x1C00973B8
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C0096A9C (TcpEnumerateConnectionType.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1C0058BF0 (TcpDereferenceListener.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     InetContinueEnumeratePortPool @ 0x1C00976A8 (InetContinueEnumeratePortPool.c)
 *     INETADDR_SETANY @ 0x1C00978F0 (INETADDR_SETANY.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0097990 (TcpGetPortPoolInCurrentCompartment.c)
 *     InetBeginEnumeratePortPool @ 0x1C00979B8 (InetBeginEnumeratePortPool.c)
 *     Ipv6UnicastAddressScope @ 0x1C00AB8EC (Ipv6UnicastAddressScope.c)
 *     DereferenceAssignmentArray @ 0x1C00AC5F8 (DereferenceAssignmentArray.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v8; // r14d
  __int64 PortPoolInCurrentCompartment; // r13
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // r11d
  __int128 *v14; // rcx
  __int16 v15; // dx
  __int64 v16; // rsi
  _OWORD *v17; // r14
  __int128 v18; // xmm0
  int v19; // r8d
  unsigned int v20; // r11d
  int v21; // r9d
  __int64 v22; // rax
  unsigned int ProcessId; // eax
  char v24; // cl
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  KIRQL NewIrql; // [rsp+20h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD v33[12]; // [rsp+40h] [rbp-88h] BYREF

  v8 = a4;
  memset(v33, 0, sizeof(v33));
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2LL, v33);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10 - 120;
      if ( *a5 == v8 )
        break;
      NewIrql = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v11 + 8));
      if ( (*(_DWORD *)(v11 + 28) & 2) != 0 )
      {
        v12 = *(_QWORD *)(v11 + 96);
        if ( v12 )
        {
          v26 = *(_QWORD *)(v12 + 16);
          v14 = *(__int128 **)v26;
          v13 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v26 + 8);
        }
        else
        {
          v13 = scopeid_unspecified.0;
          v14 = (__int128 *)&in6addr_any;
          if ( *(_WORD *)(*(_QWORD *)(v11 + 104) + 24LL) != 23 )
            v14 = (__int128 *)&in4addr_any;
        }
        v15 = *(_WORD *)(v11 + 114);
        v16 = a1 + 56LL * (unsigned int)*a5;
        v17 = (_OWORD *)(v16 + 8);
        if ( *(_WORD *)(*(_QWORD *)(v11 + 104) + 24LL) == 23 )
        {
          *(_WORD *)v16 = 23;
          *(_WORD *)(v16 + 2) = v15;
          *(_DWORD *)(v16 + 4) = 0;
          v18 = *v14;
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v16 + 24) = v13;
          *v17 = v18;
          if ( *(_BYTE *)v17 != 0xFF )
            Ipv6UnicastAddressScope((IN6_ADDR *)(v16 + 8));
          if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v16 + 8)) || v19 == 14 )
          {
            *(_DWORD *)(v16 + 24) = 0;
            v20 = 0;
          }
          if ( v20 >> 28 == v19 )
            *(_DWORD *)(v16 + 24) = v20 & 0xFFFFFFF;
        }
        else
        {
          *(_DWORD *)(v16 + 4) = *(_DWORD *)v14;
          *(_WORD *)v16 = 2;
          *(_WORD *)(v16 + 2) = v15;
          *(_QWORD *)v17 = 0LL;
        }
        *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v11 + 104) + 24LL);
        INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
        if ( a2 )
        {
          v22 = 32LL * (unsigned int)*a5;
          *(_OWORD *)(v22 + a2) = 0LL;
          *(_OWORD *)(v22 + a2 + 16) = 0LL;
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 48));
          v21 = 2;
          *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = ProcessId;
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v11 + 64);
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v11 + 72);
          if ( (*(_BYTE *)(v11 + 266) & 2) != 0 || (v24 = 1, *(_WORD *)(v11 + 112)) )
            v24 = 0;
          *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 3) = v24;
        }
        if ( a3 )
        {
          *(_BYTE *)(a3 + 20LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v11 + 265) & 0x20) == 0;
          *(_DWORD *)(a3 + 20LL * (unsigned int)*a5) = v21;
          *(_DWORD *)(a3 + 20LL * (unsigned int)*a5 + 8) = 0;
          *(_DWORD *)(a3 + 20LL * (unsigned int)*a5 + 12) = 6;
        }
        ++*a5;
        v8 = a4;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 16));
      KeLowerIrql(NewIrql);
      TcpDereferenceListener(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v33);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    TcpDereferenceListener(v10 - 120);
    v27 = v33[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33[4], &LockHandle);
    while ( *(_DWORD *)(v27 + 8) )
      ;
    v29 = v33[0];
    v30 = v33[3];
    *(_QWORD *)v33[3] = v33[0];
    if ( v29 && (v29 & 3) == 0 )
      *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v30;
    DereferenceAssignmentArray(v27, v28);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
