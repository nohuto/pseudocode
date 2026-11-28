/*
 * XREFs of RackUpdate @ 0x1C008AC38
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x1C0062674 (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RackUpdate(__int64 a1, int a2, int a3, char a4, int a5, unsigned int a6, char a7)
{
  char v9; // cl
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  __int64 result; // rax
  char v16; // cl
  unsigned int v17; // r8d
  _QWORD v18[2]; // [rsp+40h] [rbp-28h] BYREF

  v9 = *(_BYTE *)(a1 + 24);
  if ( (v9 & 2) != 0 && (v12 = *(_DWORD *)(a1 + 12), a3 - v12 <= 0) )
  {
    if ( a3 - v12 < 0 && !a4 && !a7 )
    {
      v17 = *(_DWORD *)(a1 + 96);
      if ( v17 <= v12 - a3 )
        v17 = v12 - a3;
      *(_BYTE *)(a1 + 24) = v9 | 8;
      *(_DWORD *)(a1 + 96) = v17;
      if ( dword_1C02117B4 && (byte_1C0219082 & 0x40) != 0 )
      {
        v18[1] = 0LL;
        v18[0] = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
          (unsigned int)v18,
          a1 - 920,
          v17,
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
    result = 1000LL;
    if ( v14 < 0x3E8 )
      v14 = 1000;
    *(_DWORD *)(a1 + 8) = v14;
    v16 = *(_BYTE *)(a1 + 24);
    if ( (v16 & 4) == 0
      || (result = (unsigned int)(a2 - *(_DWORD *)a1), a2 - *(_DWORD *)a1 > 0)
      || a2 == *(_DWORD *)a1 && (result = (unsigned int)(a3 - *(_DWORD *)(a1 + 4)), a3 - *(_DWORD *)(a1 + 4) > 0) )
    {
      *(_DWORD *)a1 = a2;
      *(_BYTE *)(a1 + 24) = v16 | 4;
      *(_DWORD *)(a1 + 4) = a3;
    }
  }
  return result;
}
