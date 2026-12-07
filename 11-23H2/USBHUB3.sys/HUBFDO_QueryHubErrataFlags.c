/*
 * XREFs of HUBFDO_QueryHubErrataFlags
 * Callers:
 *     HUBHSM_QueryingForHubHackFlags
 * Callees:
 *     __security_check_cookie
 *     HUBMISC_ConvertUsbDeviceIdsToString
 *     HUBREG_QueryHubErrataFlags
 *     HUBREG_QueryUsbHardwareVerifierValue
 *     RtlStringCchPrintfA
 */

__int64 __fastcall HUBFDO_QueryHubErrataFlags(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  int HubErrataFlags; // eax
  unsigned int v5; // ecx
  GUID v7; // [rsp+40h] [rbp-20h] BYREF
  char pszDest[4]; // [rsp+50h] [rbp-10h] BYREF
  char v9; // [rsp+54h] [rbp-Ch]

  if ( *(_BYTE *)(a1 + 240) )
  {
    v3 = a1 + 2456;
    HUBMISC_ConvertUsbDeviceIdsToString((unsigned __int16 *)(a1 + 2456), pszDest, (char *)v7.Data4, (char *)&v7);
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 168) - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)pszDest = *(_DWORD *)(a1 + 176);
        v9 = *(_BYTE *)(a1 + 180);
        *(_DWORD *)v7.Data4 = *(_DWORD *)(a1 + 181);
        v7.Data4[4] = *(_BYTE *)(a1 + 185);
        v7.Data1 = *(_DWORD *)(a1 + 186);
        LOBYTE(v7.Data2) = *(_BYTE *)(a1 + 190);
      }
      else
      {
        RtlStringCchPrintfA(pszDest, 5uLL, "%04X", 0x7FFFFFFF);
        RtlStringCchPrintfA((NTSTRSAFE_PSTR)v7.Data4, 5uLL, "%04X", 0x7FFFFFFF);
        RtlStringCchPrintfA((NTSTRSAFE_PSTR)&v7, 5uLL, "%04X", 0);
      }
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 5uLL, "%04X", *(_DWORD *)(a1 + 176));
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)v7.Data4, 5uLL, "%04X", *(_DWORD *)(a1 + 180));
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)&v7, 5uLL, "%04X", *(unsigned __int16 *)(a1 + 184));
    }
    v3 = a1 + 2456;
  }
  HUBREG_QueryUsbHardwareVerifierValue(
    v3,
    (__int64)pszDest,
    (__int64)v7.Data4,
    &v7,
    (__int64)&g_HwVerifierHubName,
    *(void **)(a1 + 2520),
    (_DWORD *)(a1 + 2592));
  HubErrataFlags = HUBREG_QueryHubErrataFlags(a1, (__int64)pszDest, (__int64)v7.Data4, (__int64)&v7);
  v5 = 2045;
  if ( HubErrataFlags >= 0 )
  {
    return 2053;
  }
  return v5;
}
