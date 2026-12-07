/*
 * XREFs of FallbackCheck
 * Callers:
 *     IpNlpFeatureFallbackCheck
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 */

char __fastcall FallbackCheck(__int64 a1)
{
  char v1; // bl
  GUID v3; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 12) )
  {
    goto LABEL_6;
  }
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
  if ( dword_1C021B774 && (unk_1C022270B & 0x40) != 0 )
  {
    *(_QWORD *)v3.Data4 = 0LL;
    *(_QWORD *)&v3.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &FEATURE_FALLBACK_CHECK, &v3);
  }
  return v1;
}
