/*
 * XREFs of TcpSynTcbReceive @ 0x1C0096598
 * Callers:
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 * Callees:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpValidateSynOptions @ 0x1C00862DC (TcpValidateSynOptions.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpDiscardReceive @ 0x1C012EA3C (TcpDiscardReceive.c)
 *     TcpRetransmitSynTcbSend @ 0x1C012EFA8 (TcpRetransmitSynTcbSend.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  char v6; // dl
  __int64 v8; // rax
  int v9; // esi
  __int64 v10; // r13
  char v11; // di
  unsigned __int32 v12; // r15d
  __int64 v13; // rbp
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ebp
  __int64 v17; // rcx
  PSLIST_ENTRY v18; // rdx
  int v20; // r11d
  KSPIN_LOCK *v21; // rcx
  int v22; // eax
  PKSPIN_LOCK v23; // rax
  _QWORD *v24; // rdi
  _QWORD *v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-A8h]
  __int64 v27; // [rsp+38h] [rbp-A0h]
  __int64 v28; // [rsp+38h] [rbp-A0h]
  int v29; // [rsp+48h] [rbp-90h]
  __int64 v30; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v31; // [rsp+58h] [rbp-80h]
  __int128 v32; // [rsp+60h] [rbp-78h] BYREF
  __int128 v33; // [rsp+70h] [rbp-68h]
  __int64 v34; // [rsp+80h] [rbp-58h]
  int v36; // [rsp+E8h] [rbp+10h]
  unsigned __int32 v37; // [rsp+F0h] [rbp+18h]

  v6 = *(_BYTE *)(a2 + 138);
  do
  {
    v36 = 1;
    v34 = 0LL;
    v8 = *a3;
    v32 = 0LL;
    v9 = 0;
    v33 = 0LL;
    v10 = *(_QWORD *)(v8 + 72);
    v11 = *(_BYTE *)(v10 + 13);
    v37 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    v12 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    if ( (v6 & 0x20) != 0 )
    {
      TcpValidateSynOptions(v10, &v32);
      v13 = *((_QWORD *)&v33 + 1);
      if ( *((_QWORD *)&v33 + 1) )
        v9 = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v33 + 1) + 2LL)) - v20;
    }
    else
    {
      v13 = *((_QWORD *)&v33 + 1);
    }
    v14 = *(_QWORD *)(a2 + 96);
    if ( v14 )
    {
      v36 = InetInspectReceiveTcpDatagram(
              a2,
              v14,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 132),
              *(_WORD *)(a2 + 134),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v36 & 0xFFFFFFFD) == 0 )
        goto LABEL_32;
    }
    v15 = *(_DWORD *)(a2 + 144);
    if ( v12 != v15 )
    {
      if ( (v11 & 4) == 0 )
      {
        if ( SynAttackInProgress && (v11 & 0x17) == 2 )
        {
          if ( v12 == v15 - 1 )
          {
            v21 = (KSPIN_LOCK *)a2;
LABEL_22:
            TcpRetransmitSynTcbSend(v21);
LABEL_33:
            v16 = a1;
            goto LABEL_42;
          }
          goto LABEL_26;
        }
        if ( (v11 & 0x17) == 2 )
        {
LABEL_26:
          v22 = v15 - 1;
          v21 = (KSPIN_LOCK *)a2;
          if ( v12 != v22 )
            goto LABEL_22;
LABEL_27:
          KeReleaseSpinLockFromDpcLevel(v21);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0218F10);
          goto LABEL_33;
        }
        if ( (v11 & 2) != 0 )
        {
          v21 = (KSPIN_LOCK *)a2;
          goto LABEL_27;
        }
      }
LABEL_32:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_33;
    }
    if ( (*(_BYTE *)(a2 + 138) & 0x20) != 0
      && (v11 & 4) == 0
      && v13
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
    if ( v37 == *(_DWORD *)(a2 + 140) )
    {
      v16 = a1;
      if ( *(_QWORD *)(a2 + 96)
        || (v23 = TcpInspectListenerReceive(*(_QWORD *)(a2 + 88), v10, a1, a3, a2 + 176, *(_QWORD *)(a2 + 104)),
            *(_QWORD *)(a2 + 96) = v23,
            *(_QWORD *)(a2 + 104) = 0LL,
            v23) )
      {
        v31 = *(_SLIST_ENTRY **)(a2 + 56);
        v30 = *(_QWORD *)(a2 + 32);
        v29 = *(_DWORD *)(a2 + 128);
        v17 = *(_QWORD *)(a2 + 88);
        v28 = *(_QWORD *)(a2 + 80);
        *(_DWORD *)(a2 + 148) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 171);
        v18 = TcpCreateAndAcceptTcb(v17, a1, (_WORD *)a2, 0LL, 0LL, 0LL, 0LL, v28, a2 + 112, v29, v30, v31);
        if ( v18 )
        {
          TcpTcbReceive((_SLIST_ENTRY *)a1, (__int64)v18, (_QWORD **)a3, a4, a5, (_QWORD *)*a3);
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
      v16 = a1;
      LODWORD(v27) = 4;
      LOBYTE(v26) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0, v10, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v26, v27);
    }
LABEL_42:
    if ( v36 != 2 )
    {
      v24 = (_QWORD *)*a3;
      if ( v36 )
      {
        TcpNetBufferListChainDelay(v24[1], v24[1], *a5);
        v24[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(v16, (_DWORD)v24, *v24, 0, 0, -536853244);
      }
    }
    v25 = *(_QWORD **)*a3;
    *a3 = (__int64)v25;
    if ( v25 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v6 = *(_BYTE *)(a2 + 138);
  }
  while ( (v6 & 1) != 0 );
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceSynTcb(a2);
}
