/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C001E850
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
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
  __int64 *v8; // r14
  PKSPIN_LOCK v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned int v17; // esi
  __int64 *v18; // rdi
  char *v19; // rdx
  __int64 result; // rax
  PKSPIN_LOCK v21; // rdi
  char v22; // si
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v29; // rax
  int v30; // r8d
  int v31; // [rsp+20h] [rbp-B9h]
  int v32; // [rsp+28h] [rbp-B1h]
  char v33; // [rsp+30h] [rbp-A9h]
  char v34; // [rsp+30h] [rbp-A9h]
  int v35; // [rsp+38h] [rbp-A1h]
  int v36; // [rsp+40h] [rbp-99h]
  char v37; // [rsp+40h] [rbp-99h]
  int v38; // [rsp+60h] [rbp-79h]
  int v39; // [rsp+60h] [rbp-79h]
  bool v40; // [rsp+70h] [rbp-69h]
  char v41; // [rsp+71h] [rbp-68h]
  char v42; // [rsp+72h] [rbp-67h]
  unsigned int v43; // [rsp+74h] [rbp-65h] BYREF
  int v44; // [rsp+78h] [rbp-61h] BYREF
  __int64 v45; // [rsp+80h] [rbp-59h] BYREF
  unsigned int v46; // [rsp+88h] [rbp-51h]
  __int64 v47; // [rsp+90h] [rbp-49h] BYREF
  __int64 v48; // [rsp+98h] [rbp-41h]
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-39h]
  __int64 v50; // [rsp+A8h] [rbp-31h]
  __int64 v51; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD v52[2]; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v53; // [rsp+C8h] [rbp-11h] BYREF

  v6 = 0LL;
  v8 = *a4;
  v9 = SpinLock;
  v46 = a3;
  v50 = a2;
  v10 = *a5;
  *a6 = 2;
  SpinLocka = SpinLock;
  v52[0] = a6;
  v48 = 0LL;
  v42 = 0;
  while ( 1 )
  {
    v11 = v8[1];
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_56:
      v6 += *(unsigned int *)(v11 + 24);
      v41 = 0;
      v48 = v6;
      v40 = 0;
      goto LABEL_22;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40) )
      v12 = *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40);
    if ( v12 == -1LL )
      goto LABEL_56;
    if ( v12 )
    {
      v47 = 0LL;
      v51 = *(_QWORD *)(v11 + 8);
      v43 = *(_DWORD *)(v11 + 16);
      v45 = *(_QWORD *)(v10 + 16);
      v44 = *(_DWORD *)(v10 + 28);
      LOBYTE(v32) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v51, &v43, &v45, &v44, v12, v32, &v47);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v47, v51, v43);
      *(_QWORD *)(v10 + 16) = v45;
      *(_DWORD *)(v10 + 28) = v44;
      v13 = v47;
      *(_QWORD *)(v10 + 40) += v47;
      v6 += v13;
      v48 = v6;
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
      v41 = 1;
      v40 = 0;
      *(_DWORD *)v52[0] = 1;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v9 + 710) < 0) )
      {
        v53 = 0LL;
        if ( (byte_1C0219083 & 1) != 0 )
        {
          v38 = *((_DWORD *)v9 + 108);
          v37 = *(_QWORD *)(v10 + 32);
          v33 = *(_QWORD *)(v10 + 40);
          v53 = (unsigned __int64)v9;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)&v53,
            (_DWORD)v9,
            v50,
            v10,
            v33,
            0,
            v37,
            0,
            0,
            1,
            v38);
        }
      }
      v14 = *(_QWORD *)(v10 + 56);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
        *(_QWORD *)(v10 + 8),
        0LL,
        *(_QWORD *)(v10 + 40),
        *(_QWORD *)(v10 + 48));
      if ( qword_1C0218D40 )
      {
        LOWORD(v36) = *((_WORD *)v9 + 57);
        LOWORD(v35) = *((_WORD *)v9 + 56);
        LOWORD(v31) = *((_WORD *)v9 + 359);
        InetTraceBasicDataCore(
          &TcpInetTransport,
          1547LL,
          v9[94],
          *(_QWORD *)(v10 + 40),
          v31,
          **(_QWORD **)(*(_QWORD *)v9[3] + 16LL),
          *(_QWORD *)(v9[3] + 16),
          v35,
          v36);
      }
      v15 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v16 = v15 + TcpReceiveRequestPool + 64;
      if ( !*(_BYTE *)(v16 + 112) )
        PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v15 + TcpReceiveRequestPool + 64);
      ++*(_DWORD *)(v16 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v16) >= *(_WORD *)(v16 + 16) )
      {
        ++*(_DWORD *)(v16 + 32);
        (*(void (__fastcall **)(__int64, unsigned __int64))(v16 + 56))(v10, v16);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, (PSLIST_ENTRY)v10);
      }
      v10 = v14;
      if ( !v14 )
        v42 = 1;
      KeAcquireSpinLockAtDpcLevel(SpinLocka);
      v6 = v48;
    }
    else
    {
      v41 = 0;
      v40 = *((_DWORD *)v8 + 34) < 0 || (*(_BYTE *)(v10 + 24) & 8) != 0;
    }
LABEL_22:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v17 = v46;
      v18 = (__int64 *)*v8;
      v19 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v46;
      *v8 = 0LL;
      if ( *((_QWORD *)v19 + 5) )
        **((_QWORD **)v19 + 6) = v8;
      else
        *((_QWORD *)v19 + 5) = v8;
      *((_QWORD *)v19 + 6) = v8;
      if ( !*(_DWORD *)v19 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v17, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v17);
      }
      v8 = v18;
      if ( !v18 )
        break;
    }
    if ( v42 )
      goto LABEL_29;
    v9 = SpinLocka;
  }
  if ( !v41 )
  {
    v21 = SpinLocka;
    v22 = v50;
    if ( (*((_DWORD *)SpinLocka + 29) & 0x4000000) != 0 || v50 == SpinLocka[70] || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v40 || (*((_DWORD *)SpinLocka + 29) & 0x4000000) != 0 || v50 == SpinLocka[70] )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLocka);
        *(_DWORD *)v52[0] = 1;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v21 + 710) < 0) && (byte_1C0219083 & 1) != 0 )
        {
          v39 = *((_DWORD *)v21 + 108);
          v29 = *(_QWORD *)(v10 + 32);
          v30 = (*((_DWORD *)v21 + 29) >> 22) & 1;
          v52[1] = 0LL;
          v34 = *(_QWORD *)(v10 + 40);
          v52[0] = v21;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v52,
            (_DWORD)v21,
            v22,
            v10,
            v34,
            0,
            v29,
            0,
            v30,
            0,
            v39);
        }
        v23 = *(_QWORD *)(v10 + 48);
        v24 = *(_QWORD *)(v10 + 40);
        v25 = *(_QWORD *)(v10 + 8);
        v45 = *(_QWORD *)(v10 + 56);
        (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v10)(v25, 0LL, v24, v23);
        if ( qword_1C0218D40 )
        {
          LOWORD(v36) = *((_WORD *)v21 + 57);
          LOWORD(v35) = *((_WORD *)v21 + 56);
          LOWORD(v31) = *((_WORD *)v21 + 359);
          InetTraceBasicDataCore(
            &TcpInetTransport,
            1547LL,
            v21[94],
            *(_QWORD *)(v10 + 40),
            v31,
            **(_QWORD **)(*(_QWORD *)v21[3] + 16LL),
            *(_QWORD *)(v21[3] + 16),
            v35,
            v36);
        }
        v26 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v27 = v26 + TcpReceiveRequestPool + 64;
        if ( !*(_BYTE *)(v27 + 112) )
          PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v26 + TcpReceiveRequestPool + 64);
        ++*(_DWORD *)(v27 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v27) < *(_WORD *)(v27 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v27, (PSLIST_ENTRY)v10);
        }
        else
        {
          ++*(_DWORD *)(v27 + 32);
          (*(void (__fastcall **)(__int64, unsigned __int64))(v27 + 56))(v10, v27);
        }
        v10 = v45;
        KeAcquireSpinLockAtDpcLevel(v21);
      }
      else
      {
        *(_DWORD *)v52[0] = 0;
      }
    }
  }
LABEL_29:
  *a4 = v8;
  result = v6;
  *a5 = v10;
  return result;
}
