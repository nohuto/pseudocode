/*
 * XREFs of TcpSynTcbReceive @ 0x1C008DBE4
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     TcpValidateSynOptions @ 0x1C008482C (TcpValidateSynOptions.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BF52C (TcpNetBufferListChainDelay.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C014F278 (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C0151F80 (TcpDiscardReceive.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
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
  int v17; // ebp
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v21; // r11d
  KSPIN_LOCK *v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rdi
  _QWORD *v26; // rcx
  __int64 v27; // [rsp+30h] [rbp-98h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  __int64 v29; // [rsp+38h] [rbp-90h]
  int v30; // [rsp+48h] [rbp-80h]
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
        v9 = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v34 + 1) + 2LL)) - v21;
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
        goto LABEL_32;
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
            TcpRetransmitSynTcbSend(v22);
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
            goto LABEL_22;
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
      TcpCloseSynTcb((PKSPIN_LOCK)a2);
      goto LABEL_33;
    }
    if ( (v11 & 0x10) == 0 )
      goto LABEL_32;
    if ( v13 == *(_DWORD *)(a2 + 140) )
    {
      v17 = a1;
      if ( *(_QWORD *)(a2 + 96)
        || (v24 = TcpInspectListenerReceive(*(_QWORD *)(a2 + 88), v10, a1, (_DWORD)a3, a2 + 176, *(_QWORD *)(a2 + 104)),
            *(_QWORD *)(a2 + 96) = v24,
            *(_QWORD *)(a2 + 104) = 0LL,
            v24) )
      {
        v32 = *(_QWORD *)(a2 + 56);
        v31 = *(_QWORD *)(a2 + 32);
        v30 = *(_DWORD *)(a2 + 128);
        v18 = *(_QWORD *)(a2 + 88);
        v29 = *(_QWORD *)(a2 + 80);
        *(_DWORD *)(a2 + 148) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 171);
        v19 = TcpCreateAndAcceptTcb(
                v18,
                a1,
                a2,
                0LL,
                0LL,
                0LL,
                0LL,
                v29,
                a2 + 112,
                v30,
                v31,
                v32,
                v33,
                *((_QWORD *)&v33 + 1),
                v34);
        if ( v19 )
        {
          TcpTcbReceive(a1, v19, a3, a4, a5, (_QWORD *)*a3);
          return TcpDereferenceSynTcb(a2);
        }
      }
      else
      {
        if ( *(_BYTE *)(a2 + 136) == 2 )
        {
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 68);
        }
        TcpCloseSynTcb((PKSPIN_LOCK)a2);
      }
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      v17 = a1;
      LODWORD(v28) = 4;
      LOBYTE(v27) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0LL, v10, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v27, v28);
    }
LABEL_42:
    if ( v37 != 2 )
    {
      v25 = (_QWORD *)*a3;
      if ( v37 )
      {
        TcpNetBufferListChainDelay(v25[1], v25[1], *a5);
        v25[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(v17, (_DWORD)v25, *v25, 0, 0, -536853244);
      }
    }
    v26 = *(_QWORD **)*a3;
    *a3 = (__int64)v26;
    if ( v26 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v7 = *(_BYTE *)(a2 + 138);
  }
  while ( (v7 & 1) != 0 );
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceSynTcb(a2);
}
