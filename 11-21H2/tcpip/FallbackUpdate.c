/*
 * XREFs of FallbackUpdate @ 0x1C0191978
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x1C017FE00 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall FallbackUpdate(__int64 a1, int a2, __int64 a3)
{
  char v5; // cl
  NTSTATUS result; // eax
  int v8; // r8d
  bool v9; // zf
  const EVENT_DESCRIPTOR *v10; // rdx
  int v11; // edx
  int v12; // [rsp+20h] [rbp-58h]
  char v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]
  char v15; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  GUID v18; // [rsp+50h] [rbp-28h] BYREF

  v5 = *(_BYTE *)(a1 + 16);
  if ( (v5 & 1) == 0 && !*(_DWORD *)(a1 + 12) )
  {
    if ( dword_1C02117B4 && (byte_1C021908B & 0x40) != 0 )
    {
      v14 = *(_DWORD *)(a1 + 8);
      v12 = *(_DWORD *)a1;
      *(_QWORD *)v18.Data4 = 0LL;
      *(_QWORD *)&v18.Data1 = a1;
      result = McTemplateK0pqqqqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &FEATURE_FALLBACK_UPDATE,
                 &v18,
                 a1,
                 v12,
                 0,
                 v5 & 1,
                 v14,
                 0,
                 a2);
    }
    v8 = *(_DWORD *)(a1 + 8) - 1;
    *(_DWORD *)(a1 + 8) = v8;
    if ( a2 == -1073741823 )
    {
      v11 = *(_DWORD *)(a3 + 24);
      *(_DWORD *)(a1 + 12) = v11;
      if ( !dword_1C02117B4 || (byte_1C021908C & 8) == 0 )
        goto LABEL_15;
      LODWORD(v17) = 0;
      LODWORD(v16) = 0;
      v9 = v11 == 0;
      v15 = v8;
      v10 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_DISABLE;
      v13 = *(_BYTE *)(a1 + 16) & 1;
    }
    else
    {
      if ( a2 )
        return result;
      *(_BYTE *)(a1 + 16) |= 1u;
      if ( !dword_1C02117B4 || (byte_1C021908C & 0x10) == 0 )
        goto LABEL_15;
      v9 = *(_DWORD *)(a1 + 12) == 0;
      v10 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_ENABLE;
      LODWORD(v17) = 0;
      LODWORD(v16) = 0;
      v15 = v8;
      v13 = 1;
    }
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a1;
    result = McTemplateK0pqqqqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               v10,
               &v18,
               a1,
               *(_DWORD *)a1,
               !v9,
               v13,
               v15,
               v16,
               v17);
LABEL_15:
    *(_DWORD *)(a1 + 8) = 0;
  }
  return result;
}
