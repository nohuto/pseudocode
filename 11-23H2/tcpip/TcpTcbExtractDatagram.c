/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C0009EE0
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0152550 (TcpTcbEarlyReceive.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0phhqhq_EtwWriteTransfer @ 0x1C0151BEC (McTemplateK0phhqhq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // edx
  __int64 result; // rax
  __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  __int16 v19; // [rsp+20h] [rbp-C8h]
  int v20; // [rsp+28h] [rbp-C0h]
  char v21; // [rsp+30h] [rbp-B8h]
  char v22; // [rsp+38h] [rbp-B0h]
  char v23; // [rsp+40h] [rbp-A8h]
  int v24; // [rsp+50h] [rbp-98h] BYREF
  int v25; // [rsp+54h] [rbp-94h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v27[32]; // [rsp+70h] [rbp-78h] BYREF
  int *v28; // [rsp+90h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp-50h]
  int *v30; // [rsp+A0h] [rbp-48h]
  __int64 v31; // [rsp+A8h] [rbp-40h]

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = *(unsigned __int8 *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 812);
  v11 = (v10 & 1) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) + ((v10 >> 1) & 1);
  *(_BYTE *)(a3 + 49) = 0;
  *(_DWORD *)(a3 + 44) = v11;
  *(_BYTE *)(a3 + 50) = (*(_BYTE *)(v8 + 92) & 3) == 3;
  *(_DWORD *)(a3 + 56) = 0;
  *(_WORD *)(a3 + 52) = 1;
  result = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(result + 320) )
  {
    v13 = *(_WORD *)(a1 + 814);
    if ( (v13 & 2) == 0 )
    {
      *(_WORD *)(a1 + 814) = v13 | 2;
      v15 = *(_QWORD *)(a1 + 928);
      if ( v15 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 24LL);
        if ( _InterlockedIncrement((volatile signed __int32 *)(v16 + 144)) == 1 )
        {
          v17 = *(_DWORD *)(v16 + 104);
          if ( (v17 & 4) == 0 )
          {
            *(_DWORD *)(v16 + 104) = v17 | 4;
            if ( (unsigned int)dword_1C021B798 > 5 )
            {
              if ( (unsigned __int8)tlgKeywordOn(&dword_1C021B798, 0x200000000000LL) )
              {
                v24 = *(_DWORD *)(v18 + 100);
                v29 = 4LL;
                v28 = &v24;
                v25 = *(unsigned __int16 *)(v18 + 90);
                v30 = &v25;
                v31 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (int)&dword_1C021B798,
                  (int)&dword_1C01E9A98,
                  0,
                  0,
                  4u,
                  (PEVENT_DATA_DESCRIPTOR)v27);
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
    v14 = 192LL * *a4;
    ++*(_QWORD *)(v14 + *(_QWORD *)(result + 128) + 32);
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 814), (result & 0x80u) != 0LL) )
      {
        if ( (byte_1C0222703 & 8) != 0 )
        {
          v23 = *(_BYTE *)(a3 + 50);
          v22 = *(_BYTE *)(a3 + 48);
          v21 = *(_DWORD *)(a3 + 56);
          v19 = *(_WORD *)(a3 + 52);
          v26[1] = 0LL;
          v26[0] = a1;
          return McTemplateK0phhqhq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   v14,
                   (unsigned int)v26,
                   a1,
                   v19,
                   v20,
                   v21,
                   v22,
                   v23);
        }
      }
    }
  }
  return result;
}
