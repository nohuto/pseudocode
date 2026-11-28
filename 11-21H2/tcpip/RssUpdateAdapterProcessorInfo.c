/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C0249C3C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhqx_EtwWriteTransfer @ 0x1C01C0AEC (McTemplateK0qhqx_EtwWriteTransfer.c)
 *     RssQueryPortProcessorInfo @ 0x1C0249320 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  int v6; // esi
  int v7; // r9d
  _DWORD *v9; // rdi
  unsigned __int8 v10; // dl
  int v11; // r9d
  unsigned int v12; // r8d
  char *v13; // rdx
  unsigned __int8 v14; // al
  int v15; // r9d
  int v16; // [rsp+40h] [rbp-59h] BYREF
  int v17; // [rsp+44h] [rbp-55h] BYREF
  GUID P; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-39h] BYREF
  GUID *p_P; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  int *v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  GUID *v24; // [rsp+A0h] [rbp+7h]
  __int64 v25; // [rsp+A8h] [rbp+Fh]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD **)&P.Data1;
    v10 = 64;
    if ( *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL) < 0x40u )
      v10 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    *(_BYTE *)(a3 + 161) = v10;
    if ( v9[6] )
    {
      v12 = 0;
      *(_WORD *)(a3 + 158) = *(_WORD *)((char *)v9 + (unsigned int)v9[5]);
      if ( v9[6] )
      {
        do
        {
          v13 = (char *)v9 + v9[7] * v12 + v9[5];
          if ( *(_WORD *)v13 == *(_WORD *)(a3 + 158) )
          {
            *(_BYTE *)(v4 + a3 + 24) = v13[2];
            v5 |= 1LL << v13[2];
            ++v4;
          }
          ++v12;
        }
        while ( v12 < v9[6] );
        v10 = *(_BYTE *)(a3 + 161);
      }
      *(_BYTE *)(a3 + 162) = v4;
      v14 = v10;
      if ( v10 >= v4 )
        v14 = v4;
      *(_BYTE *)(a3 + 161) = v14;
      *(_DWORD *)(a3 + 152) = v9[9];
      if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 4) != 0 )
      {
        v15 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C0214664;
        *(_DWORD *)&P.Data4[4] = 0;
        *(_DWORD *)P.Data4 = v15;
        McTemplateK0qhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          4LL,
          &P,
          v15,
          *(_WORD *)(a3 + 158),
          v9[3],
          v5);
      }
      ExFreePoolWithTag(v9, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag(v9, 0x67737352u);
      if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
      {
        v11 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C0214664;
        *(_DWORD *)&P.Data4[4] = 0;
        *(_DWORD *)P.Data4 = v11;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v11, 7, 0);
      }
      if ( (unsigned int)dword_1C02117D8 > 5 && tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
      {
        P.Data1 = *(_DWORD *)(a3 + 124);
        v21 = 4LL;
        p_P = &P;
        v17 = 7;
        v22 = &v17;
        v23 = 4LL;
        v24 = (GUID *)&v16;
        v16 = v6;
        v25 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C02117D8,
          (unsigned __int8 *)dword_1C01E144B,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v19);
      }
      return 3221225659LL;
    }
  }
  else
  {
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
    {
      v7 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)&P.Data1 = &unk_1C0214664;
      *(_DWORD *)&P.Data4[4] = 0;
      *(_DWORD *)P.Data4 = v7;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v7, 9, v6);
    }
    if ( (unsigned int)dword_1C02117D8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
      {
        v16 = *(_DWORD *)(a3 + 124);
        v21 = 4LL;
        p_P = (GUID *)&v16;
        v17 = 9;
        v22 = &v17;
        v23 = 4LL;
        v24 = &P;
        P.Data1 = v6;
        v25 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C02117D8,
          (unsigned __int8 *)dword_1C01E1408,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v19);
      }
    }
    return (unsigned int)v6;
  }
}
