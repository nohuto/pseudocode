/*
 * XREFs of TcpSatisfyReceiveRequests
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetTraceBasicDataCore
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpipEtwTransferActivity
 *     TcpTimerUpdateNextExpirationTick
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
  __int64 v20; // rbx
  __int64 v21; // r15
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 *v24; // rsi
  unsigned __int64 v25; // r8
  int v26; // r8d
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // [rsp+28h] [rbp-C1h]
  __int64 v32; // [rsp+30h] [rbp-B9h]
  __int64 v33; // [rsp+30h] [rbp-B9h]
  __int64 v34; // [rsp+38h] [rbp-B1h]
  __int64 v35; // [rsp+40h] [rbp-A9h]
  __int64 v36; // [rsp+48h] [rbp-A1h]
  __int64 v37; // [rsp+50h] [rbp-99h]
  __int64 v38; // [rsp+58h] [rbp-91h]
  __int64 v39; // [rsp+60h] [rbp-89h]
  bool v40; // [rsp+70h] [rbp-79h]
  char v41; // [rsp+71h] [rbp-78h]
  char v42; // [rsp+72h] [rbp-77h]
  unsigned int v43; // [rsp+74h] [rbp-75h] BYREF
  int v44; // [rsp+78h] [rbp-71h] BYREF
  __int64 v45; // [rsp+80h] [rbp-69h]
  unsigned int v46; // [rsp+88h] [rbp-61h]
  __int64 v47; // [rsp+90h] [rbp-59h] BYREF
  __int64 v48; // [rsp+98h] [rbp-51h]
  _DWORD *v49; // [rsp+A0h] [rbp-49h]
  __int64 v50; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-31h]
  unsigned __int128 v53; // [rsp+C0h] [rbp-29h] BYREF
  GUID SpinLocka; // [rsp+D0h] [rbp-19h] BYREF

  v6 = 0LL;
  v8 = *a4;
  v9 = SpinLock;
  v46 = a3;
  v48 = a2;
  v10 = *a5;
  *a6 = 2;
  *(_QWORD *)&SpinLocka.Data1 = SpinLock;
  v49 = a6;
  v45 = 0LL;
  v42 = 0;
  while ( 1 )
  {
    v11 = v8[1];
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_56:
      v41 = 0;
      v45 = *(unsigned int *)(v11 + 24) + v6;
      v40 = 0;
      goto LABEL_17;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40);
    }
    if ( v12 == -1LL )
    {
      goto LABEL_56;
    }
    if ( v12 )
    {
      v47 = 0LL;
      v50 = *(_QWORD *)(v11 + 8);
      v43 = *(_DWORD *)(v11 + 16);
      v51 = *(_QWORD *)(v10 + 16);
      v44 = *(_DWORD *)(v10 + 28);
      LOBYTE(v31) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect((__int64)&v50, (__int64)&v43, (__int64)&v51, (__int64)&v44, v12, v31, (__int64)&v47);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v47, v50, v43);
      *(_QWORD *)(v10 + 16) = v51;
      *(_DWORD *)(v10 + 28) = v44;
      v13 = v47;
      *(_QWORD *)(v10 + 40) += v47;
      v45 = v13 + v6;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (v8[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( *(_QWORD *)(v10 + 48) )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              TcpipEtwTransferActivity(*(_QWORD *)(v10 + 48), v8[31] & 0x7FFFFFFFFFFFFFFFLL, 13);
            }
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
      v41 = 1;
      v40 = 0;
      *v49 = 1;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v9 + 814) < 0) )
      {
        v53 = 0LL;
        if ( (unk_1C0222703 & 1) != 0 )
        {
          LODWORD(v39) = *((_DWORD *)v9 + 134);
          LODWORD(v38) = 1;
          LODWORD(v37) = 0;
          LODWORD(v36) = 0;
          v35 = *(_QWORD *)(v10 + 32);
          LODWORD(v34) = 0;
          v32 = *(_QWORD *)(v10 + 40);
          v53 = (unsigned __int64)v9;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            (const GUID *)&v53,
            v9,
            v48,
            v10,
            v32,
            v34,
            v35,
            v36,
            v37,
            v38,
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
        InetTraceBasicDataCore(
          (__int64)&TcpInetTransport,
          0x60Bu,
          (_KPROCESS *)v9[107],
          *(_QWORD *)(v10 + 40),
          *((_WORD *)v9 + 411),
          **(char ***)(*(_QWORD *)v9[3] + 16LL),
          *(char **)(v9[3] + 16),
          *((_WORD *)v9 + 56),
          *((_WORD *)v9 + 57));
      }
      v15 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
      if ( !*(_BYTE *)(v15 + 176) )
      {
        PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v15 + 64);
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v15 + 64), (PVOID)v10);
      v10 = v14;
      if ( !v14 )
      {
        v42 = 1;
      }
      v9 = *(PKSPIN_LOCK *)&SpinLocka.Data1;
      KeAcquireSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&SpinLocka.Data1);
    }
    else
    {
      v41 = 0;
      v40 = *((_DWORD *)v8 + 34) < 0 || (*(_BYTE *)(v10 + 24) & 8) != 0;
    }
LABEL_17:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v16 = v46;
      v17 = (__int64 *)*v8;
      v18 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v46;
      *v8 = 0LL;
      if ( *((_QWORD *)v18 + 5) )
      {
        **((_QWORD **)v18 + 6) = v8;
      }
      else
      {
        *((_QWORD *)v18 + 5) = v8;
      }
      *((_QWORD *)v18 + 6) = v8;
      if ( !*(_DWORD *)v18 )
      {
        v23 = 408 * v16;
        v52 = 408 * v16;
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          *(_QWORD *)&v53 = (char *)TimerTable + v23;
          v24 = (PKSPIN_LOCK)((char *)TimerTable + v23 + 16);
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(PKSPIN_LOCK)((char *)TimerTable + v23 + 24) )
          {
            v27 = TcpConvertPerformanceCounterToMicroseconds(
                    (__int64)TimerTable + v23,
                    *(__int64 *)&SharedUserData.InterruptTime.LowPart);
            v23 = v52;
            *v24 = v27;
            *(_QWORD *)(v53 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v25 = *v24;
        }
        else
        {
          v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          v23 = v52;
          v25 = v28;
        }
        v26 = v25 / 0x3E8 + 10;
        if ( !v26 )
        {
          v26 = 1;
        }
        TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + v23), v26);
      }
      v8 = v17;
      if ( !v17 )
      {
        break;
      }
    }
    if ( v42 )
    {
      goto LABEL_23;
    }
    v6 = v45;
  }
  if ( !v41 )
  {
    v20 = v48;
    if ( (*((_DWORD *)v9 + 29) & 0x4000000) != 0 || v48 == v9[83] || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v40 || (*((_DWORD *)v9 + 29) & 0x4000000) != 0 || v48 == v9[83] )
      {
        KeReleaseSpinLockFromDpcLevel(v9);
        *v49 = 1;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v9 + 814) < 0) && (unk_1C0222703 & 1) != 0 )
        {
          LODWORD(v39) = *((_DWORD *)v9 + 134);
          v29 = *(_QWORD *)(v10 + 32);
          LODWORD(v38) = 0;
          v30 = (*((_DWORD *)v9 + 29) >> 22) & 1;
          *(_QWORD *)SpinLocka.Data4 = 0LL;
          LODWORD(v37) = v30;
          LODWORD(v36) = 0;
          LODWORD(v34) = 0;
          v33 = *(_QWORD *)(v10 + 40);
          *(_QWORD *)&SpinLocka.Data1 = v9;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            &SpinLocka,
            v9,
            v20,
            v10,
            v33,
            v34,
            v29,
            v36,
            v37,
            v38,
            v39);
        }
        v21 = *(_QWORD *)(v10 + 56);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
          *(_QWORD *)(v10 + 8),
          0LL,
          *(_QWORD *)(v10 + 40),
          *(_QWORD *)(v10 + 48));
        if ( qword_1C0222400 )
        {
          InetTraceBasicDataCore(
            (__int64)&TcpInetTransport,
            0x60Bu,
            (_KPROCESS *)v9[107],
            *(_QWORD *)(v10 + 40),
            *((_WORD *)v9 + 411),
            **(char ***)(*(_QWORD *)v9[3] + 16LL),
            *(char **)(v9[3] + 16),
            *((_WORD *)v9 + 56),
            *((_WORD *)v9 + 57));
        }
        v22 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
        if ( !*(_BYTE *)(v22 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v22 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v22 + 64), (PVOID)v10);
        v10 = v21;
        KeAcquireSpinLockAtDpcLevel(v9);
      }
      else
      {
        *v49 = 0;
      }
    }
  }
LABEL_23:
  result = v45;
  *a4 = v8;
  *a5 = v10;
  return result;
}
