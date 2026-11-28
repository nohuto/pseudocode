/*
 * XREFs of TcpSendTrackerDetectLoss @ 0x1C00B15CC
 * Callers:
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C012E150 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpSendTrackerDetectLoss(unsigned __int64 a1, int a2, int a3, unsigned int *a4)
{
  _QWORD *v4; // rdi
  char v5; // bp
  _QWORD *v6; // r10
  int *v11; // r8
  int v12; // edx
  _QWORD *v13; // rsi
  int v14; // ecx
  _DWORD *v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rcx
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // [rsp+28h] [rbp-80h]
  char v24; // [rsp+30h] [rbp-78h]
  int v25; // [rsp+48h] [rbp-60h]
  int v26; // [rsp+50h] [rbp-58h]
  __int128 v27; // [rsp+60h] [rbp-48h] BYREF

  v4 = (_QWORD *)(a1 + 64);
  v5 = 0;
  v6 = *(_QWORD **)(a1 + 64);
  if ( v6 != (_QWORD *)(a1 + 64) )
  {
    do
    {
      v11 = (int *)(v6 - 5);
      v12 = *((_DWORD *)v6 - 7);
      v13 = (_QWORD *)*v6;
      if ( *(_DWORD *)a1 - v12 <= 0 && (*(_DWORD *)a1 != v12 || *(_DWORD *)(a1 + 4) - v11[1] <= 0) )
        break;
      v14 = a2 + v12 + *(_DWORD *)(a1 + 8);
      if ( a3 - v14 < 0 )
      {
        v21 = *a4;
        v22 = v14 - a3;
        if ( *a4 <= v22 )
          v21 = v22;
        *a4 = v21;
      }
      else
      {
        v5 = 1;
        *(_DWORD *)(a1 + 88) += v11[1] - *v11;
        v11[2] |= 6u;
        *(_DWORD *)(a1 + 80) += *v11 - v11[1];
        v11[2] = v11[2] & 7 | (8 * ((unsigned int)v11[2] >> 3) - 8);
        v15 = *(_DWORD **)(a1 + 32);
        if ( v15 && *v11 - *v15 < 0 )
          *(_QWORD *)(a1 + 32) = v11;
        v16 = *v6;
        if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v17 = (_QWORD *)v6[1], (_QWORD *)*v17 != v6) )
          __fastfail(3u);
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        v6[1] = v6;
        *v6 = v6;
        if ( dword_1C02117B4 )
        {
          v27 = 0LL;
          if ( (byte_1C0219082 & 0x40) != 0 )
          {
            v19 = v11[2];
            v26 = *(_DWORD *)(a1 + 80);
            v25 = *(_DWORD *)(a1 + 84);
            v24 = v11[3];
            v23 = v11[1];
            v20 = *v11;
            v27 = a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_DETECT_LOSS,
              (unsigned int)&v27,
              a1 - 920,
              v20,
              v23,
              v24,
              v19 & 1,
              v19 >> 3,
              v25,
              v26);
          }
        }
      }
      v6 = v13;
    }
    while ( v13 != v4 );
  }
  return v5;
}
