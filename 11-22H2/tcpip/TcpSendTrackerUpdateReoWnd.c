/*
 * XREFs of TcpSendTrackerUpdateReoWnd @ 0x1C0153184
 * Callers:
 *     TcpRackTimeout @ 0x1C01462B4 (TcpRackTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1C0145484 (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpSendTrackerUpdateReoWnd(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned __int8 v8; // r10
  unsigned int v9; // esi
  int v11; // ebx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // r9
  __int16 v14; // ax
  int v15; // edx
  int v16; // r8d
  GUID v18; // [rsp+70h] [rbp-38h] BYREF

  v8 = *(_BYTE *)(a1 + 24);
  v9 = 0;
  v11 = a2;
  v12 = v8;
  if ( (v8 & 1) != 0 && a3 - *(_DWORD *)(a1 + 16) >= 0 )
  {
    v12 = v8 & 0xFE;
    *(_BYTE *)(a1 + 24) = v8 & 0xFE;
  }
  v13 = v12;
  if ( (v12 & 1) == 0 && a2 )
  {
    v14 = *(_WORD *)(a1 + 20);
    v13 |= 1u;
    *(_BYTE *)(a1 + 24) = v13;
    *(_DWORD *)(a1 + 16) = a4;
    if ( v14 != -1 )
      *(_WORD *)(a1 + 20) = v14 + 1;
    *(_WORD *)(a1 + 22) = 16;
  }
  if ( (v13 & 8) != 0 || !a5 && !a6 )
  {
    v9 = a8;
    if ( a8 >= (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2 )
      v9 = (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2;
  }
  if ( dword_1C021A774 && (byte_1C0221742 & 0x40) != 0 )
  {
    v15 = *(unsigned __int16 *)(a1 + 22);
    v16 = *(unsigned __int16 *)(a1 + 20);
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a1;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SEND_TRACKER_UPDATE_REOWND,
      &v18,
      a1 - 984,
      v16,
      v15,
      v9,
      (v13 >> 3) & 1,
      v11,
      a5,
      a6,
      *(_DWORD *)(a1 + 16),
      v13 & 1);
  }
  return v9;
}
