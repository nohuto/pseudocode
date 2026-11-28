/*
 * XREFs of FallbackLoad @ 0x1C00CE1D8
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C00CDE64 (IppPopulateNetworkTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C01451A8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FallbackLoad(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v5; // cl
  __int64 v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF

  result = *(unsigned __int8 *)(a2 + 9);
  *(_DWORD *)(a1 + 12) = result;
  if ( (_BYTE)result && dword_1C021A774 && (byte_1C022174B & 0x40) != 0 )
  {
    v7 = 0;
    result = McTemplateK0pqqqqqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
               (unsigned int)&v8,
               a1,
               *(_DWORD *)a1,
               1,
               *(_BYTE *)(a1 + 16) & 1,
               *(_DWORD *)(a1 + 8),
               0,
               v7,
               a1,
               0LL);
  }
  v5 = *(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *(_BYTE *)(a1 + 16) = v5;
  if ( (v5 & 1) != 0 && dword_1C021A774 && (byte_1C022174C & 0x10) != 0 )
  {
    LODWORD(v6) = 0;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&FEATURE_FALLBACK_ENABLE,
             (unsigned int)&v8,
             a1,
             *(_DWORD *)a1,
             *(_DWORD *)(a1 + 12) != 0,
             v5 & 1,
             *(_DWORD *)(a1 + 8),
             0,
             v6,
             a1,
             0LL);
  }
  return result;
}
