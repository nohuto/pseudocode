/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int16 v7; // si
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 inserted; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // [rsp+48h] [rbp-20h]

  v6 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    v7 = 16;
    if ( !_bittest((const signed __int32 *)(a1 + 52), 0xDu) )
    {
      goto LABEL_13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL));
    v9 = 16LL;
    LODWORD(v16) = 0;
    if ( a2 != 2 )
    {
      LOWORD(v9) = 18;
    }
    v10 = FwppNetBufferListAssociateContext(
            1LL,
            a3,
            v9,
            *(_QWORD *)(a1 + 448),
            5LL,
            0LL,
            0LL,
            0LL,
            (__int64)&TlShimNblEventNotifyFn,
            v16);
    if ( !v10 || (v6 = v10) == 0 )
    {
LABEL_13:
      if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
        && (!_bittest((const signed __int32 *)(a1 + 52), 0xDu) || *(_DWORD *)(a1 + 40) == 17) )
      {
        inserted = *(_QWORD *)(a1 + 536);
        if ( !inserted )
        {
          inserted = WfpAleQueryOrInsertEndpointHandle(a1);
        }
        LODWORD(v16) = 0;
        v12 = 16LL;
        if ( a2 != 2 )
        {
          LOWORD(v12) = 18;
        }
        v13 = FwppNetBufferListAssociateContext(
                1LL,
                a3,
                v12,
                inserted,
                4LL,
                0LL,
                0LL,
                0LL,
                (__int64)&TlShimNblEventNotifyFn,
                v16);
        if ( v13 )
        {
          v6 = v13;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
    {
      LODWORD(v16) = 0;
      v14 = WfpAleQueryOrInsertEndpointHandle(a1);
      if ( a2 != 2 )
      {
        v7 = 18;
      }
      v15 = FwppNetBufferListAssociateContext(
              1LL,
              a3,
              v7,
              v14,
              9LL,
              0LL,
              0LL,
              0LL,
              (__int64)&TlShimNblEventNotifyFn,
              v16);
      if ( v15 )
      {
        return (unsigned int)v15;
      }
    }
  }
  return v6;
}
