/*
 * XREFs of TcpTryToBeginSpuriousRtoDetection @ 0x1C00B2714
 * Callers:
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 */

char __fastcall TcpTryToBeginSpuriousRtoDetection(__int64 a1)
{
  __int16 v1; // dx
  int v2; // eax
  int v3; // r10d
  int v4; // r8d
  int v5; // eax
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_WORD *)(a1 + 120);
  if ( (v1 & 0x300) == 0 )
  {
    LOBYTE(v2) = 0;
    if ( (v1 & 0xC000) != 0x4000 )
    {
      v3 = *(_DWORD *)(a1 + 132);
      v4 = *(_DWORD *)(a1 + 124);
      if ( v4 + *(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 164) - v3 >= 0 )
      {
        v5 = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(a1 + 712) &= ~0x8000000u;
        *(_DWORD *)(a1 + 852) = v5;
        v2 = *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a1 + 856) = v2;
        *(_WORD *)(a1 + 120) = v1 | 0x300;
        *(_DWORD *)(a1 + 848) = v3;
        if ( dword_1C02117B4 )
        {
          if ( !TcpipTraceFiltersExist || (LOBYTE(v2) = *(_BYTE *)(a1 + 710), (v2 & 0x80u) != 0) )
          {
            if ( (byte_1C0219083 & 2) != 0 )
            {
              v7[1] = 0LL;
              v7[0] = a1;
              LOBYTE(v2) = McTemplateK0pq_EtwWriteTransfer(
                             MICROSOFT_TCPIP_PROVIDER_Context,
                             &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
                             v7,
                             a1,
                             v4);
            }
          }
        }
      }
    }
  }
  return v2;
}
