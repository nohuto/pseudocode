/*
 * XREFs of RackUpdate @ 0x1C0029A58
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x1C002ABDC (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C01451A8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0146E40 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RackUpdate(__int64 a1, int a2, int a3, char a4, int a5, unsigned int a6, char a7)
{
  char v9; // dl
  int v12; // r8d
  int v13; // r11d
  unsigned int v14; // ecx
  __int64 result; // rax
  char v16; // dl
  int v17; // r8d
  _DWORD *v18; // r10
  unsigned int v19; // ecx
  _QWORD v20[2]; // [rsp+50h] [rbp-28h] BYREF

  v9 = *(_BYTE *)(a1 + 24);
  if ( (v9 & 2) != 0 && (v12 = *(_DWORD *)(a1 + 12), a3 - v12 <= 0) )
  {
    if ( a3 - v12 < 0 && !a4 && !a7 )
    {
      v19 = *(_DWORD *)(a1 + 96);
      if ( v19 <= v12 - a3 )
        v19 = v12 - a3;
      *(_BYTE *)(a1 + 24) = v9 | 8;
      *(_DWORD *)(a1 + 96) = v19;
      if ( dword_1C021A774 && (byte_1C0221742 & 0x40) != 0 )
      {
        v20[1] = 0LL;
        v20[0] = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
          (unsigned int)v20,
          a1 - 984,
          v19,
          v12,
          a3);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 12) = a3;
    *(_BYTE *)(a1 + 24) = v9 | 2;
  }
  v13 = a2;
  if ( a5 - a2 >= 0 )
    v13 = a5;
  v14 = v13 - a2;
  if ( !a4 || (result = a6 >> 1, v14 >= (unsigned int)result) )
  {
    v16 = *(_BYTE *)(a1 + 24);
    result = 1000LL;
    if ( v14 < 0x3E8 )
      v14 = 1000;
    *(_DWORD *)(a1 + 8) = v14;
    if ( (v16 & 4) == 0
      || (v17 = *(_DWORD *)a1, result = (unsigned int)(a2 - *(_DWORD *)a1), a2 - *(_DWORD *)a1 > 0)
      || a2 == v17 && (result = (unsigned int)(a3 - *(_DWORD *)(a1 + 4)), a3 - *(_DWORD *)(a1 + 4) > 0) )
    {
      v16 |= 4u;
      *(_DWORD *)a1 = a2;
      v18 = (_DWORD *)(a1 + 4);
      *(_BYTE *)(a1 + 24) = v16;
      *(_DWORD *)(a1 + 4) = a3;
      LOBYTE(v17) = a2;
    }
    else
    {
      result = a1;
      v18 = (_DWORD *)(a1 + 4);
    }
    if ( dword_1C021A774 )
    {
      if ( (byte_1C0221742 & 0x40) != 0 )
        return McTemplateK0pqqqqqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_SEND_TRACKER_RACK_UPDATE,
                 (unsigned int)v20,
                 (int)a1 - 984,
                 (v16 & 4) != 0,
                 v17,
                 *v18,
                 v14,
                 v13,
                 a2,
                 a1,
                 0LL);
    }
  }
  return result;
}
