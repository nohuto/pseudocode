/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00B294C
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int16 v7; // si
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax

  v6 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    v7 = 16;
    if ( !_bittest((const signed __int32 *)(a1 + 52), 0xDu) )
      goto LABEL_13;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL));
    v9 = 16LL;
    if ( a2 != 2 )
      LOWORD(v9) = 18;
    v10 = FwppNetBufferListAssociateContext(1LL, a3, v9);
    if ( !v10 || (v6 = v10) == 0 )
    {
LABEL_13:
      if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
        && (!_bittest((const signed __int32 *)(a1 + 52), 0xDu) || *(_DWORD *)(a1 + 40) == 17) )
      {
        if ( !*(_QWORD *)(a1 + 536) )
          WfpAleQueryOrInsertEndpointHandle(a1);
        v11 = 16LL;
        if ( a2 != 2 )
          LOWORD(v11) = 18;
        v12 = FwppNetBufferListAssociateContext(1LL, a3, v11);
        if ( v12 )
          v6 = v12;
      }
    }
    if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
    {
      WfpAleQueryOrInsertEndpointHandle(a1);
      if ( a2 != 2 )
        v7 = 18;
      v13 = FwppNetBufferListAssociateContext(1LL, a3, v7);
      if ( v13 )
        return (unsigned int)v13;
    }
  }
  return v6;
}
