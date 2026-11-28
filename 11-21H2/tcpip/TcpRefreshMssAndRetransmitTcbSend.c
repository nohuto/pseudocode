/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C01342FC
 * Callers:
 *     TcpTcbControlReceive @ 0x1C012F164 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00B1954 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 */

char __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  PDEVICE_OBJECT *v6; // rax
  int v7; // edx
  int v8; // eax
  int v9; // eax

  v2 = *(_DWORD *)(a1 + 164);
  v4 = *(_DWORD *)(a1 + 172);
  LOBYTE(v6) = TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 172) )
  {
    v6 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      LODWORD(v6) = *((_DWORD *)WPP_GLOBAL_Control + 11);
      if ( (char)v6 < 0 )
        LOBYTE(v6) = WPP_SF_qDd(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       20LL,
                       &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids,
                       a1,
                       v2,
                       *(_DWORD *)(a1 + 164));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 344) )
      {
        LOWORD(v6) = *(_WORD *)(a1 + 120) & 0xC000;
        if ( (_WORD)v6 != 0x4000 )
        {
          v7 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          LODWORD(v6) = (unsigned int)(v7 - *(_DWORD *)(a1 + 124)) >> 31;
          if ( v7 - *(_DWORD *)(a1 + 124) >= 0 )
          {
            LODWORD(v6) = (unsigned int)(v7 - *(_DWORD *)(a1 + 128)) >> 31;
            if ( v7 - *(_DWORD *)(a1 + 128) < 0 )
            {
              *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164);
              v8 = *(_DWORD *)(a1 + 712);
              if ( (v8 & 0x1000) != 0 )
                *(_DWORD *)(a1 + 712) = v8 | 0x4000;
              TcpUpdateTcbSend(a1, v7);
              if ( *(__int16 *)(a1 + 122) >= 0 )
              {
                v9 = *(_DWORD *)(a1 + 124);
                if ( *(_DWORD *)(a1 + 128) == v9 )
                  *(_DWORD *)(a1 + 128) = v9 + 1;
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
