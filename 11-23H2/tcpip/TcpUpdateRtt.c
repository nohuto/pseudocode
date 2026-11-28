/*
 * XREFs of TcpUpdateRtt @ 0x1C0086D08
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpReceiveSack @ 0x1C002BF68 (TcpReceiveSack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0147960 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpUpdateRtt(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r10d
  int v6; // ecx
  unsigned int v7; // r8d
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // ecx
  char v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+30h] [rbp-38h]
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a3 + 28);
  v4 = 30000000;
  if ( a2 <= 0x1C9C380 )
    v4 = a2;
  if ( v3 == -1 || v4 < v3 )
    *(_DWORD *)(a3 + 28) = v4;
  v6 = *(_DWORD *)(a1 + 816);
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 724);
    v8 = v4 - (*(_DWORD *)(a1 + 720) >> 3);
    v9 = (*(_DWORD *)(a1 + 720) >> 3) - v4;
    *(_DWORD *)(a1 + 720) += v8;
    if ( v8 >= 0 )
      v9 = v8;
    *(_DWORD *)(a1 + 724) = v7 + v9 - (v7 >> 2);
    if ( *(_DWORD *)(a1 + 728) > v4 )
      *(_DWORD *)(a1 + 728) = v4;
    if ( *(_DWORD *)(a1 + 732) < v4 )
      *(_DWORD *)(a1 + 732) = v4;
  }
  else
  {
    v12 = v6 | 1;
    *(_DWORD *)(a1 + 732) = v4;
    *(_DWORD *)(a1 + 816) = v12;
    *(_DWORD *)(a1 + 720) = 8 * v4;
    *(_DWORD *)(a1 + 728) = v4;
    *(_DWORD *)(a1 + 724) = 2 * v4;
    if ( (v12 & 0x1C00000u) < 0x1C00000 && (v12 & 0x380000u) < 0x380000 )
      *(_DWORD *)(a1 + 816) = v12 ^ (v12 ^ (v12 + 0x80000)) & 0x380000;
  }
  LOWORD(v10) = *(_WORD *)(a1 + 784);
  if ( (_WORD)v10 && (v10 & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 100LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 88LL) = v4 / 0x3E8;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
    v10 = *(_DWORD *)(v11 + 88);
    *(_DWORD *)(v11 + 96) += v10;
  }
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v10) = *(_BYTE *)(a1 + 814), (v10 & 0x80u) != 0) )
    {
      if ( (byte_1C0222702 & 0x40) != 0 )
      {
        v15 = *(_DWORD *)(a1 + 720) >> 3;
        v14 = *(_DWORD *)(a1 + 724) >> 2;
        v16[1] = 0LL;
        v16[0] = a1;
        LOBYTE(v10) = McTemplateK0pqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
                        (unsigned int)v16,
                        a1,
                        v4,
                        v14,
                        v15);
      }
    }
  }
  return v10;
}
