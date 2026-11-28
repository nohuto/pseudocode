/*
 * XREFs of TcpTcbControlReceive @ 0x1C012F164
 * Callers:
 *     TcpMatchControlReceive @ 0x1C012ED3C (TcpMatchControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01342FC (TcpRefreshMssAndRetransmitTcbSend.c)
 */

__int64 __fastcall TcpTcbControlReceive(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  bool v7; // zf
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdi
  _WORD *v11; // rcx
  __int64 Pool2; // rax
  _DWORD *v13; // rdx

  v3 = *(_WORD *)(a1 + 24);
  if ( v3 == 23 )
  {
    v7 = *(_BYTE *)(a3 + 152) == 2;
  }
  else
  {
    if ( v3 != 2 || *(_BYTE *)(a3 + 152) != 3 )
      goto LABEL_8;
    v7 = *(_BYTE *)(a3 + 153) == 4;
  }
  if ( v7 )
    TcpRefreshMssAndRetransmitTcbSend(a2, *(_QWORD *)(a3 + 72));
LABEL_8:
  if ( *(int *)(a2 + 108) < 4 && (*(_DWORD *)(a2 + 116) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 584);
    v9 = 0LL;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 64);
      if ( v10 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        if ( (*(_DWORD *)(v10 + 12) & 0x80u) != 0 )
        {
          v11 = *(_WORD **)(v10 + 288);
          if ( v11
            || (Pool2 = ExAllocatePool2(64LL, 36LL, 1230267220LL),
                *(_QWORD *)(v10 + 288) = Pool2,
                (v11 = (_WORD *)Pool2) != 0LL) )
          {
            *v11 = *(_WORD *)(a1 + 24);
            v13 = *(_DWORD **)(a3 + 160);
            if ( *(_WORD *)(a1 + 24) == 2 )
            {
              *(_DWORD *)(*(_QWORD *)(v10 + 288) + 4LL) = *v13;
              *(_DWORD *)(*(_QWORD *)(v10 + 288) + 28LL) = 1;
            }
            else
            {
              *(_OWORD *)(*(_QWORD *)(v10 + 288) + 8LL) = *(_OWORD *)v13;
              *(_DWORD *)(*(_QWORD *)(v10 + 288) + 28LL) = 58;
            }
            do
            {
              *(_BYTE *)(*(_QWORD *)(v10 + 288) + v9 + 32) = *(_BYTE *)(v9 + a3 + 152);
              ++v9;
            }
            while ( v9 < 2 );
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        if ( (*(_DWORD *)(v10 + 12) & 0x80u) != 0 )
        {
          *(_DWORD *)(a2 + 116) |= 0x400u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741251);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceTcb(a2);
}
