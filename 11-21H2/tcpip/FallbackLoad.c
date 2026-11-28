/*
 * XREFs of FallbackLoad @ 0x1C00C20B4
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C00C1E5C (IppPopulateNetworkTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall FallbackLoad(__int64 a1, __int64 a2)
{
  int v2; // eax
  char result; // al
  char v6; // cl
  __int64 v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 9);
  *(_DWORD *)(a1 + 12) = v2;
  if ( v2 && dword_1C02117B4 && (byte_1C021908B & 0x40) != 0 )
  {
    v8 = 0;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      (unsigned int)&v9,
      a1,
      *(_DWORD *)a1,
      1,
      *(_BYTE *)(a1 + 16) & 1,
      *(_DWORD *)(a1 + 8),
      0,
      v8,
      a1,
      0LL);
  }
  result = (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *(_BYTE *)(a1 + 16) ^= result;
  v6 = *(_BYTE *)(a1 + 16);
  if ( (v6 & 1) != 0 && dword_1C02117B4 && (byte_1C021908C & 0x10) != 0 )
  {
    LODWORD(v7) = 0;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&FEATURE_FALLBACK_ENABLE,
             (unsigned int)&v9,
             a1,
             *(_DWORD *)a1,
             *(_DWORD *)(a1 + 12) != 0,
             v6 & 1,
             *(_DWORD *)(a1 + 8),
             0,
             v7,
             a1,
             0LL);
  }
  return result;
}
