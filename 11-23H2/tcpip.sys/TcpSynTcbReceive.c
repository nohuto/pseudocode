/*
 * XREFs of TcpSynTcbReceive
 * Callers:
 *     TcpMatchReceive
 * Callees:
 *     InetInspectReceiveTcpDatagram
 *     TcpCloseSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpDereferenceSynTcb
 *     TcpDiscardReceive
 *     TcpInspectListenerReceive
 *     TcpNetBufferListChainDelay
 *     TcpResetSend
 *     TcpRetransmitSynTcbSend
 *     TcpTcbReceive
 *     TcpValidateSynOptions
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5)
{
  char v7; // dl
  __int64 v8; // rax
  int v9; // esi
  __int64 v10; // r13
  char v11; // di
  unsigned __int32 v12; // r15d
  unsigned __int32 v13; // r12d
  __int64 v14; // rbp
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v21; // r11d
  KSPIN_LOCK *v22; // rcx
  int v23; // eax
  PKSPIN_LOCK v24; // rax
  __int64 *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // [rsp+30h] [rbp-98h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  __int64 v29; // [rsp+38h] [rbp-90h]
  SCOPE_ID v30; // [rsp+48h] [rbp-80h]
  __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+58h] [rbp-70h]
  __int128 v33; // [rsp+60h] [rbp-68h] BYREF
  __int128 v34; // [rsp+70h] [rbp-58h]
  __int64 v35; // [rsp+80h] [rbp-48h]
  int v37; // [rsp+D8h] [rbp+10h]

  v7 = *(_BYTE *)(a2 + 138);
  do
  {
    v37 = 1;
    v35 = 0LL;
    v8 = *a3;
    v33 = 0LL;
    v9 = 0;
    v34 = 0LL;
    v10 = *(_QWORD *)(v8 + 72);
    v11 = *(_BYTE *)(v10 + 13);
    v12 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    if ( (v7 & 0x20) != 0 )
    {
      TcpValidateSynOptions(*(_QWORD *)(v8 + 72), &v33);
      v14 = *((_QWORD *)&v34 + 1);
      if ( *((_QWORD *)&v34 + 1) )
      {
        v9 = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v34 + 1) + 2LL)) - v21;
      }
    }
    else
    {
      v14 = *((_QWORD *)&v34 + 1);
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v37 = InetInspectReceiveTcpDatagram(
              a2,
              v15,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 132),
              *(_WORD *)(a2 + 134),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v37 & 0xFFFFFFFD) == 0 )
      {
        goto LABEL_32;
      }
    }
    v16 = *(_DWORD *)(a2 + 144);
    if ( v12 != v16 )
    {
      if ( (v11 & 4) == 0 )
      {
        if ( SynAttackInProgress && (v11 & 0x17) == 2 )
        {
          if ( v12 == v16 - 1 )
          {
            v22 = (KSPIN_LOCK *)a2;
LABEL_22:
            TcpRetransmitSynTcbSend((__int64)v22, v15);
LABEL_33:
            v17 = a1;
            goto LABEL_42;
          }
          goto LABEL_26;
        }
        if ( (v11 & 0x17) == 2 )
        {
LABEL_26:
          v23 = v16 - 1;
          v22 = (KSPIN_LOCK *)a2;
          if ( v12 != v23 )
          {
            goto LABEL_22;
          }
LABEL_27:
          KeReleaseSpinLockFromDpcLevel(v22);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0222510);
          goto LABEL_33;
        }
        if ( (v11 & 2) != 0 )
        {
          v22 = (KSPIN_LOCK *)a2;
          goto LABEL_27;
        }
      }
LABEL_32:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_33;
    }
    if ( (*(_BYTE *)(a2 + 138) & 0x20) != 0
      && (v11 & 4) == 0
      && v14
      && a5[1] - *(_DWORD *)(a2 + 156) <= 0x7B98A000
      && v9 - *(_DWORD *)(a2 + 152) < 0 )
    {
      goto LABEL_32;
    }
    if ( (v11 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 136) == 2 )
      {
        ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 68);
      }
      TcpCloseSynTcb(a2, (v11 & 4) == 0, 2u);
      goto LABEL_33;
    }
    if ( (v11 & 0x10) == 0 )
    {
      goto LABEL_32;
    }
    if ( v13 == *(_DWORD *)(a2 + 140) )
    {
      v17 = a1;
      if ( *(_QWORD *)(a2 + 96)
        || (v24 = TcpInspectListenerReceive(
                    *(_QWORD *)(a2 + 88),
                    v10,
                    a1,
                    (SCOPE_ID **)a3,
                    a2 + 176,
                    *(volatile signed __int32 **)(a2 + 104)),
            *(_QWORD *)(a2 + 96) = v24,
            *(_QWORD *)(a2 + 104) = 0LL,
            v24) )
      {
        v32 = *(_QWORD *)(a2 + 56);
        v31 = *(_QWORD *)(a2 + 32);
        v30.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a2 + 128);
        v18 = *(_QWORD *)(a2 + 88);
        v29 = *(_QWORD *)(a2 + 80);
        *(_DWORD *)(a2 + 148) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 171);
        v19 = TcpCreateAndAcceptTcb(v18, a1, (_WORD *)a2, 0LL, 0LL, 0LL, 0LL, v29, (UCHAR *)(a2 + 112), v30, v31, v32);
        if ( v19 )
        {
          TcpTcbReceive((_QWORD *)a1, v19, a3, a4, a5, *a3);
          return TcpDereferenceSynTcb((volatile signed __int32 *)a2);
        }
      }
      else
      {
        if ( *(_BYTE *)(a2 + 136) == 2 )
        {
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 68);
        }
        TcpCloseSynTcb(a2, 1, 2u);
      }
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      v17 = a1;
      LODWORD(v28) = 4;
      LOBYTE(v27) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0LL, v10, a1, *(_QWORD *)(*a3 + 32), *(const IN_ADDR **)(*a3 + 24), *(_DWORD *)(*a3 + 20), v27, v28);
    }
LABEL_42:
    if ( v37 != 2 )
    {
      v25 = (__int64 *)*a3;
      if ( v37 )
      {
        TcpNetBufferListChainDelay(v25[1], v25[1], *a5);
        v25[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(v17, (__int64)v25, *v25, 0, 0, -536853244);
      }
    }
    v26 = *(_QWORD *)*a3;
    *a3 = v26;
    if ( v26 == a4 )
    {
      return TcpDereferenceSynTcb((volatile signed __int32 *)a2);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v7 = *(_BYTE *)(a2 + 138);
  }
  while ( (v7 & 1) != 0 );
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceSynTcb((volatile signed __int32 *)a2);
}
