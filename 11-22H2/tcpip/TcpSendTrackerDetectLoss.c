/*
 * XREFs of TcpSendTrackerDetectLoss @ 0x1C0152F6C
 * Callers:
 *     TcpRackTimeout @ 0x1C01462B4 (TcpRackTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0145264 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     Bbr2OnDataLost @ 0x1C015509C (Bbr2OnDataLost.c)
 */

char __fastcall TcpSendTrackerDetectLoss(unsigned __int64 a1, int a2, int a3, unsigned int *a4, __int64 a5)
{
  _QWORD *v5; // r14
  _QWORD *v6; // rbx
  __int64 v8; // r9
  char v9; // r12
  int v10; // r10d
  _DWORD *v12; // rdi
  int v13; // edx
  _QWORD *v14; // rbp
  int v15; // ecx
  _DWORD *v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  __int64 v22; // [rsp+20h] [rbp-A8h]
  __int64 v23; // [rsp+28h] [rbp-A0h]
  __int64 v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+40h] [rbp-88h]
  __int64 v27; // [rsp+48h] [rbp-80h]
  __int64 v28; // [rsp+50h] [rbp-78h]
  int v29; // [rsp+60h] [rbp-68h]
  unsigned __int128 v31; // [rsp+70h] [rbp-58h] BYREF

  v5 = (_QWORD *)(a1 + 64);
  v29 = a3;
  v6 = *(_QWORD **)(a1 + 64);
  v8 = a5;
  v9 = 0;
  v10 = a2;
  if ( v6 != (_QWORD *)(a1 + 64) )
  {
    while ( 1 )
    {
      v12 = v6 - 5;
      v13 = *((_DWORD *)v6 - 7);
      v14 = (_QWORD *)*v6;
      if ( *(_DWORD *)a1 - v13 <= 0 && (*(_DWORD *)a1 != v13 || *(_DWORD *)(a1 + 4) - v12[1] <= 0) )
        break;
      v15 = v10 + v13 + *(_DWORD *)(a1 + 8);
      if ( a3 - v15 < 0 )
      {
        v19 = *a4;
        v20 = v15 - a3;
        if ( *a4 <= v20 )
          v19 = v20;
        *a4 = v19;
      }
      else
      {
        v9 = 1;
        *(_DWORD *)(a1 + 88) += v12[1] - *v12;
        *(_DWORD *)(a1 + 112) += v12[1] - *v12;
        v12[2] |= 6u;
        if ( (*(_BYTE *)(a1 - 984 + 800) & 7) == 6 )
          Bbr2OnDataLost(a1 - 984, v6 - 5, v8);
        *(_DWORD *)(a1 + 80) = *v12 + *(_DWORD *)(a1 + 80) - v12[1];
        v12[2] = v12[2] & 7 | (8 * (v12[2] >> 3) - 8);
        v16 = *(_DWORD **)(a1 + 32);
        if ( v16 && *v12 - *v16 < 0 )
          *(_QWORD *)(a1 + 32) = v12;
        v17 = *v6;
        if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v18 = (_QWORD *)v6[1], (_QWORD *)*v18 != v6) )
          __fastfail(3u);
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        v6[1] = v6;
        *v6 = v6;
        if ( dword_1C021A774 )
        {
          v31 = 0LL;
          if ( (byte_1C0221742 & 0x40) != 0 )
          {
            LODWORD(v28) = *(_DWORD *)(a1 + 80);
            LODWORD(v27) = *(_DWORD *)(a1 + 84);
            LODWORD(v26) = v12[2] >> 3;
            LODWORD(v25) = v12[2] & 1;
            LODWORD(v24) = v12[3];
            LODWORD(v23) = v12[1];
            LODWORD(v22) = *v12;
            v31 = a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_DETECT_LOSS,
              (const GUID *)&v31,
              a1 - 984,
              v22,
              v23,
              v24,
              v25,
              v26,
              v27,
              v28);
          }
        }
      }
      v6 = v14;
      if ( v14 == v5 )
        break;
      a3 = v29;
      v8 = a5;
      v10 = a2;
    }
  }
  return v9;
}
