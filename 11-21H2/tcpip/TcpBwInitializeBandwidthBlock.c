/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C013FF84
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  unsigned int v6; // eax

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 20) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  Pool2 = ExAllocatePool2(64LL, 64LL, 1463968596LL);
  *(_QWORD *)(a2 + 32) = Pool2;
  if ( Pool2 )
  {
    v6 = 1000;
    if ( *(_DWORD *)(a1 + 616) >> 3 > 0x3E8u )
      v6 = *(_DWORD *)(a1 + 616) >> 3;
    *(_DWORD *)(a2 + 24) = v6 / 0xF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1);
    }
    return 0;
  }
}
