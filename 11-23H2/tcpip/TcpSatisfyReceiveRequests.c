/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C00058D0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     InetTraceBasicDataCore @ 0x1C00E1FF6 (InetTraceBasicDataCore.c)
 *     TcpipEtwTransferActivity @ 0x1C013C978 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned int a3,
        __int64 **a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // r15
  __int64 *v8; // rsi
  PKSPIN_LOCK v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // r14
  __int64 v16; // r8
  __int64 *v17; // r15
  char *v18; // rdx
  __int64 result; // rax
  char v20; // bl
  __int64 v21; // r15
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 *v25; // rsi
  unsigned __int64 v26; // r8
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // ecx
  int v32; // [rsp+20h] [rbp-C9h]
  int v33; // [rsp+28h] [rbp-C1h]
  char v34; // [rsp+30h] [rbp-B9h]
  char v35; // [rsp+30h] [rbp-B9h]
  int v36; // [rsp+38h] [rbp-B1h]
  int v37; // [rsp+40h] [rbp-A9h]
  char v38; // [rsp+40h] [rbp-A9h]
  int v39; // [rsp+60h] [rbp-89h]
  int v40; // [rsp+60h] [rbp-89h]
  bool v41; // [rsp+70h] [rbp-79h]
  char v42; // [rsp+71h] [rbp-78h]
  char v43; // [rsp+72h] [rbp-77h]
  unsigned int v44; // [rsp+74h] [rbp-75h] BYREF
  int v45; // [rsp+78h] [rbp-71h] BYREF
  __int64 v46; // [rsp+80h] [rbp-69h]
  unsigned int v47; // [rsp+88h] [rbp-61h]
  __int64 v48; // [rsp+90h] [rbp-59h] BYREF
  __int64 v49; // [rsp+98h] [rbp-51h]
  _DWORD *v50; // [rsp+A0h] [rbp-49h]
  __int64 v51; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-31h]
  __int128 v54; // [rsp+C0h] [rbp-29h] BYREF
  PKSPIN_LOCK SpinLocka[2]; // [rsp+D0h] [rbp-19h] BYREF

  v6 = 0LL;
  v8 = *a4;
  v9 = SpinLock;
  v47 = a3;
  v49 = a2;
  v10 = *a5;
  *a6 = 2;
  SpinLocka[0] = SpinLock;
  v50 = a6;
  v46 = 0LL;
  v43 = 0;
  while ( 1 )
  {
    v11 = v8[1];
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_56:
      v42 = 0;
      v46 = *(unsigned int *)(v11 + 24) + v6;
      v41 = 0;
      goto LABEL_17;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40) )
      v12 = *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40);
    if ( v12 == -1LL )
      goto LABEL_56;
    if ( v12 )
    {
      v48 = 0LL;
      v51 = *(_QWORD *)(v11 + 8);
      v44 = *(_DWORD *)(v11 + 16);
      v52 = *(_QWORD *)(v10 + 16);
      v45 = *(_DWORD *)(v10 + 28);
      LOBYTE(v33) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v51, &v44, &v52, &v45, v12, v33, &v48);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v48, v51, v44);
      *(_QWORD *)(v10 + 16) = v52;
      *(_DWORD *)(v10 + 28) = v45;
      v13 = v48;
      *(_QWORD *)(v10 + 40) += v48;
      v46 = v13 + v6;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (v8[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( *(_QWORD *)(v10 + 48) )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
              TcpipEtwTransferActivity(*(_QWORD *)(v10 + 48), v8[31] & 0x7FFFFFFFFFFFFFFFLL, 13LL);
          }
          else
          {
            *(_QWORD *)(v10 + 48) = v8[31] & 0x7FFFFFFFFFFFFFFFLL;
          }
        }
      }
    }
    if ( *(_QWORD *)(v10 + 40) == *(_QWORD *)(v10 + 32) )
    {
      KeReleaseSpinLockFromDpcLevel(v9);
      v42 = 1;
      v41 = 0;
      *v50 = 1;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v9 + 814) < 0) )
      {
        v54 = 0LL;
        if ( (byte_1C0222703 & 1) != 0 )
        {
          v39 = *((_DWORD *)v9 + 134);
          v38 = *(_QWORD *)(v10 + 32);
          v34 = *(_QWORD *)(v10 + 40);
          v54 = (unsigned __int64)v9;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)&v54,
            (_DWORD)v9,
            v49,
            v10,
            v34,
            0,
            v38,
            0,
            0,
            1,
            v39);
        }
      }
      v14 = *(_QWORD *)(v10 + 56);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
        *(_QWORD *)(v10 + 8),
        0LL,
        *(_QWORD *)(v10 + 40),
        *(_QWORD *)(v10 + 48));
      if ( qword_1C0222400 )
      {
        LOWORD(v37) = *((_WORD *)v9 + 57);
        LOWORD(v36) = *((_WORD *)v9 + 56);
        LOWORD(v32) = *((_WORD *)v9 + 411);
        InetTraceBasicDataCore(
          &TcpInetTransport,
          1547LL,
          v9[107],
          *(_QWORD *)(v10 + 40),
          v32,
          **(_QWORD **)(*(_QWORD *)v9[3] + 16LL),
          *(_QWORD *)(v9[3] + 16),
          v36,
          v37);
      }
      v15 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
      if ( !*(_BYTE *)(v15 + 176) )
        PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v15 + 64);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v15 + 64), (PVOID)v10);
      v10 = v14;
      if ( !v14 )
        v43 = 1;
      v9 = SpinLocka[0];
      KeAcquireSpinLockAtDpcLevel(SpinLocka[0]);
    }
    else
    {
      v42 = 0;
      v41 = *((_DWORD *)v8 + 34) < 0 || (*(_BYTE *)(v10 + 24) & 8) != 0;
    }
LABEL_17:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v16 = v47;
      v17 = (__int64 *)*v8;
      v18 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v47;
      *v8 = 0LL;
      if ( *((_QWORD *)v18 + 5) )
        **((_QWORD **)v18 + 6) = v8;
      else
        *((_QWORD *)v18 + 5) = v8;
      *((_QWORD *)v18 + 6) = v8;
      if ( !*(_DWORD *)v18 )
      {
        v23 = 408 * v16;
        v53 = 408 * v16;
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          *(_QWORD *)&v54 = (char *)TimerTable + v23;
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = (__int64 *)((char *)TimerTable + v23 + 16);
          if ( MEMORY[0xFFFFF78000000008] != *(PKSPIN_LOCK)((char *)TimerTable + v23 + 24) )
          {
            v28 = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + v23, MEMORY[0xFFFFF78000000008]);
            v23 = v53;
            *v25 = v28;
            *(_QWORD *)(v54 + 24) = v24;
          }
          v26 = *v25;
        }
        else
        {
          v29 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v23 = v53;
          v26 = v29;
        }
        v27 = v26 / 0x3E8 + 10;
        if ( !v27 )
          v27 = 1;
        TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + v23), v27);
      }
      v8 = v17;
      if ( !v17 )
        break;
    }
    if ( v43 )
      goto LABEL_23;
    v6 = v46;
  }
  if ( !v42 )
  {
    v20 = v49;
    if ( (*((_DWORD *)v9 + 29) & 0x4000000) != 0 || v49 == v9[83] || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v41 || (*((_DWORD *)v9 + 29) & 0x4000000) != 0 || v49 == v9[83] )
      {
        KeReleaseSpinLockFromDpcLevel(v9);
        *v50 = 1;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v9 + 814) < 0) && (byte_1C0222703 & 1) != 0 )
        {
          v40 = *((_DWORD *)v9 + 134);
          v30 = *(_QWORD *)(v10 + 32);
          v31 = (*((_DWORD *)v9 + 29) >> 22) & 1;
          SpinLocka[1] = 0LL;
          v35 = *(_QWORD *)(v10 + 40);
          SpinLocka[0] = v9;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)SpinLocka,
            (_DWORD)v9,
            v20,
            v10,
            v35,
            0,
            v30,
            0,
            v31,
            0,
            v40);
        }
        v21 = *(_QWORD *)(v10 + 56);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
          *(_QWORD *)(v10 + 8),
          0LL,
          *(_QWORD *)(v10 + 40),
          *(_QWORD *)(v10 + 48));
        if ( qword_1C0222400 )
        {
          LOWORD(v37) = *((_WORD *)v9 + 57);
          LOWORD(v36) = *((_WORD *)v9 + 56);
          LOWORD(v32) = *((_WORD *)v9 + 411);
          InetTraceBasicDataCore(
            &TcpInetTransport,
            1547LL,
            v9[107],
            *(_QWORD *)(v10 + 40),
            v32,
            **(_QWORD **)(*(_QWORD *)v9[3] + 16LL),
            *(_QWORD *)(v9[3] + 16),
            v36,
            v37);
        }
        v22 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
        if ( !*(_BYTE *)(v22 + 176) )
          PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v22 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v22 + 64), (PVOID)v10);
        v10 = v21;
        KeAcquireSpinLockAtDpcLevel(v9);
      }
      else
      {
        *v50 = 0;
      }
    }
  }
LABEL_23:
  result = v46;
  *a4 = v8;
  *a5 = v10;
  return result;
}
