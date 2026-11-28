/*
 * XREFs of FallbackCheck @ 0x1C019189C
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C017FBD0 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall FallbackCheck(__int64 a1)
{
  char v1; // bl
  char v2; // r8
  int v4; // [rsp+40h] [rbp-38h]
  unsigned int v5; // [rsp+48h] [rbp-30h]
  GUID v6; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_6;
  if ( (*(_BYTE *)(a1 + 16) & 1) == 0 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      ++*(_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 8) = 1;
      goto LABEL_3;
    }
LABEL_6:
    v1 = 0;
    goto LABEL_7;
  }
LABEL_3:
  v1 = 1;
LABEL_7:
  if ( dword_1C02117B4 && (byte_1C021908B & 0x40) != 0 )
  {
    v2 = *(_BYTE *)(a1 + 16);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1;
    v5 = v1 == 0 ? 0xC0000001 : 0;
    v4 = 0;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_CHECK,
      &v6,
      a1,
      *(_DWORD *)a1,
      *(_DWORD *)(a1 + 12) != 0,
      v2 & 1,
      *(_DWORD *)(a1 + 8),
      v4,
      v5);
  }
  return v1;
}
