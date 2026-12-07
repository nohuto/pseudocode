/*
 * XREFs of TcpTcbExtractDatagram
 * Callers:
 *     TcpTcbEarlyReceive
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0phhqhq_EtwWriteTransfer
 */

int __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // edx
  __int64 v12; // rax
  __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  __int64 v20; // [rsp+20h] [rbp-C8h]
  int v21; // [rsp+50h] [rbp-98h] BYREF
  int v22; // [rsp+54h] [rbp-94h] BYREF
  GUID v23; // [rsp+58h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+70h] [rbp-78h] BYREF
  int *v25; // [rsp+90h] [rbp-58h]
  __int64 v26; // [rsp+98h] [rbp-50h]
  int *v27; // [rsp+A0h] [rbp-48h]
  __int64 v28; // [rsp+A8h] [rbp-40h]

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
  v12 = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(v12 + 320) )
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
              if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
              {
                v21 = *(_DWORD *)(v18 + 100);
                v26 = 4LL;
                v25 = &v21;
                v22 = *(unsigned __int16 *)(v18 + 90);
                v27 = &v22;
                v28 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C021B798,
                  (unsigned __int8 *)dword_1C01E9A98,
                  0LL,
                  0LL,
                  4u,
                  &v24);
              }
            }
          }
        }
      }
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)(192LL * *a4 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 24) += *(unsigned int *)(a3 + 44);
    v12 = *(_QWORD *)(a1 + 16);
    v14 = 192LL * *a4;
    ++*(_QWORD *)(v14 + *(_QWORD *)(v12 + 128) + 32);
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v12) = *(unsigned __int8 *)(a1 + 814), (v12 & 0x80u) != 0LL) )
      {
        if ( (unk_1C0222703 & 8) != 0 )
        {
          LOWORD(v20) = *(_WORD *)(a3 + 52);
          *(_QWORD *)v23.Data4 = 0LL;
          *(_QWORD *)&v23.Data1 = a1;
          LODWORD(v12) = McTemplateK0phhqhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v14, &v23, a1, v20);
        }
      }
    }
  }
  return v12;
}
