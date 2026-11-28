/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C0147004
 * Callers:
 *     TcpTcbControlReceive @ 0x1C01523A4 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbSend @ 0x1C00BCFB4 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDD @ 0x1C0147550 (WPP_SF_qDD.c)
 */

char __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  PDEVICE_OBJECT *v6; // rax
  int v7; // edx
  int v8; // eax
  int v9; // eax

  v2 = *(_DWORD *)(a1 + 168);
  v4 = *(_DWORD *)(a1 + 176);
  LOBYTE(v6) = TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 176) )
  {
    v6 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      LODWORD(v6) = *((_DWORD *)WPP_GLOBAL_Control + 11);
      if ( (char)v6 < 0 )
        LOBYTE(v6) = WPP_SF_qDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       14LL,
                       &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
                       a1,
                       v2,
                       *(_DWORD *)(a1 + 168));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 456) )
      {
        LODWORD(v6) = *(_DWORD *)(a1 + 120) & 0xC0000;
        if ( (_DWORD)v6 != 0x40000 )
        {
          v7 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          LODWORD(v6) = (unsigned int)(v7 - *(_DWORD *)(a1 + 128)) >> 31;
          if ( v7 - *(_DWORD *)(a1 + 128) >= 0 )
          {
            LODWORD(v6) = (unsigned int)(v7 - *(_DWORD *)(a1 + 132)) >> 31;
            if ( v7 - *(_DWORD *)(a1 + 132) < 0 )
            {
              *(_DWORD *)(a1 + 200) = *(_DWORD *)(a1 + 168);
              v8 = *(_DWORD *)(a1 + 816);
              if ( (v8 & 0x1000) != 0 )
                *(_DWORD *)(a1 + 816) = v8 | 0x4000;
              TcpUpdateTcbSend(a1, v7);
              if ( *(__int16 *)(a1 + 124) >= 0 )
              {
                v9 = *(_DWORD *)(a1 + 128);
                if ( *(_DWORD *)(a1 + 132) == v9 )
                  *(_DWORD *)(a1 + 132) = v9 + 1;
              }
              *(_DWORD *)(a1 + 116) |= 0x4000u;
              TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
              LOBYTE(v6) = TcpStopTimerTcbAndTraceInternal(a1, 0, 0);
            }
          }
        }
      }
    }
  }
  return (char)v6;
}
