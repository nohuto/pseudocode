/*
 * XREFs of TcpSendTrackerUpdateReoWnd @ 0x1C00B1720
 * Callers:
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1C01405CC (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpSendTrackerUpdateReoWnd(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        char a5,
        char a6,
        unsigned int a7,
        unsigned int a8)
{
  char v8; // r10
  unsigned __int64 v9; // rsi
  char v11; // al
  char v12; // dl
  __int16 v14; // ax
  __int16 v15; // r8
  char v16; // di
  int v17; // edx
  _QWORD v18[2]; // [rsp+70h] [rbp-28h] BYREF

  v8 = *(_BYTE *)(a1 + 24);
  LODWORD(v9) = 0;
  v11 = v8;
  if ( (v8 & 1) != 0 && a3 - *(_DWORD *)(a1 + 16) >= 0 )
  {
    v11 = v8 & 0xFE;
    *(_BYTE *)(a1 + 24) = v8 & 0xFE;
  }
  v12 = v11;
  if ( (v11 & 1) == 0 && a2 )
  {
    v14 = *(_WORD *)(a1 + 20);
    v12 |= 1u;
    *(_BYTE *)(a1 + 24) = v12;
    *(_DWORD *)(a1 + 16) = a4;
    if ( v14 != -1 )
      *(_WORD *)(a1 + 20) = v14 + 1;
    *(_WORD *)(a1 + 22) = 16;
  }
  if ( (v12 & 8) != 0 || !a5 && !a6 )
  {
    v9 = (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2;
    if ( a8 < v9 )
      LODWORD(v9) = a8;
  }
  if ( dword_1C02117B4 && (byte_1C0219082 & 0x40) != 0 )
  {
    v18[1] = 0LL;
    v15 = *(_WORD *)(a1 + 20);
    v16 = v12;
    v17 = *(unsigned __int16 *)(a1 + 22);
    v18[0] = a1;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v17,
      (unsigned int)v18,
      a1 - 920,
      v15,
      v17,
      v9,
      (v16 & 8) != 0,
      a2,
      a5,
      a6,
      *(_DWORD *)(a1 + 16),
      v16 & 1);
  }
  return (unsigned int)v9;
}
