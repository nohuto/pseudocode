/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C0024650
 * Callers:
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C012F310 (TcpTcbEarlyReceive.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0phhqhq_EtwWriteTransfer @ 0x1C012DB54 (McTemplateK0phhqhq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 result; // rax
  __int16 v12; // ax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  __int16 v18; // [rsp+20h] [rbp-C8h]
  int v19; // [rsp+28h] [rbp-C0h]
  char v20; // [rsp+30h] [rbp-B8h]
  char v21; // [rsp+38h] [rbp-B0h]
  char v22; // [rsp+40h] [rbp-A8h]
  int v23; // [rsp+50h] [rbp-98h] BYREF
  int v24; // [rsp+54h] [rbp-94h] BYREF
  _QWORD v25[3]; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v26[32]; // [rsp+70h] [rbp-78h] BYREF
  int *v27; // [rsp+90h] [rbp-58h]
  __int64 v28; // [rsp+98h] [rbp-50h]
  int *v29; // [rsp+A0h] [rbp-48h]
  __int64 v30; // [rsp+A8h] [rbp-40h]

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = *(unsigned __int8 *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 708);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) + (v10 & 1) + ((v10 >> 1) & 1);
  *(_BYTE *)(a3 + 49) = 0;
  *(_BYTE *)(a3 + 50) = (*(_BYTE *)(v8 + 92) & 3) == 3;
  *(_DWORD *)(a3 + 56) = 0;
  *(_WORD *)(a3 + 52) = 1;
  result = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(result + 320) )
  {
    v12 = *(_WORD *)(a1 + 710);
    if ( (v12 & 2) == 0 )
    {
      *(_WORD *)(a1 + 710) = v12 | 2;
      v14 = *(_QWORD *)(a1 + 824);
      if ( v14 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL);
        if ( _InterlockedIncrement((volatile signed __int32 *)(v15 + 144)) == 1 )
        {
          v16 = *(_DWORD *)(v15 + 104);
          if ( (v16 & 4) == 0 )
          {
            *(_DWORD *)(v15 + 104) = v16 | 4;
            if ( (unsigned int)dword_1C02117D8 > 5 )
            {
              if ( (unsigned __int8)tlgKeywordOn(&dword_1C02117D8, 0x200000000000LL) )
              {
                v23 = *(_DWORD *)(v17 + 100);
                v28 = 4LL;
                v27 = &v23;
                v24 = *(unsigned __int16 *)(v17 + 90);
                v29 = &v24;
                v30 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (int)&dword_1C02117D8,
                  (int)&dword_1C01E0020,
                  0,
                  0,
                  4u,
                  (PEVENT_DATA_DESCRIPTOR)v26);
              }
            }
          }
        }
      }
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)(192LL * *a4 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 24) += *(unsigned int *)(a3 + 44);
    result = *(_QWORD *)(a1 + 16);
    v13 = 192LL * *a4;
    ++*(_QWORD *)(v13 + *(_QWORD *)(result + 128) + 32);
    if ( dword_1C02117B4 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 710), (result & 0x80u) != 0LL) )
      {
        if ( (byte_1C0219083 & 8) != 0 )
        {
          v22 = *(_BYTE *)(a3 + 50);
          v21 = *(_BYTE *)(a3 + 48);
          v20 = *(_DWORD *)(a3 + 56);
          v18 = *(_WORD *)(a3 + 52);
          v25[1] = 0LL;
          v25[0] = a1;
          return McTemplateK0phhqhq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   v13,
                   (unsigned int)v25,
                   a1,
                   v18,
                   v19,
                   v20,
                   v21,
                   v22);
        }
      }
    }
  }
  return result;
}
