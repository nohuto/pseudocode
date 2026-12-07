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
  GUID v5; // [rsp+40h] [rbp-20h] BYREF
  char pszDest[4]; // [rsp+50h] [rbp-10h] BYREF
  char v7; // [rsp+54h] [rbp-Ch]

  if ( *(_BYTE *)(a1 + 240) )
  {
    v3 = a1 + 2472;
    HUBMISC_ConvertUsbDeviceIdsToString((unsigned __int16 *)(a1 + 2472), pszDest, (char *)v5.Data4, (char *)&v5);
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 168) - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)pszDest = *(_DWORD *)(a1 + 176);
        v7 = *(_BYTE *)(a1 + 180);
        *(_DWORD *)v5.Data4 = *(_DWORD *)(a1 + 181);
        v5.Data4[4] = *(_BYTE *)(a1 + 185);
        v5.Data1 = *(_DWORD *)(a1 + 186);
        LOBYTE(v5.Data2) = *(_BYTE *)(a1 + 190);
      }
      else
      {
        RtlStringCchPrintfA(pszDest, 5uLL, "%04X", 0x7FFFFFFF);
        RtlStringCchPrintfA((NTSTRSAFE_PSTR)v5.Data4, 5uLL, "%04X", 0x7FFFFFFF);
        RtlStringCchPrintfA((NTSTRSAFE_PSTR)&v5, 5uLL, "%04X", 0);
      }
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 5uLL, "%04X", *(_DWORD *)(a1 + 176));
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)v5.Data4, 5uLL, "%04X", *(_DWORD *)(a1 + 180));
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)&v5, 5uLL, "%04X", *(unsigned __int16 *)(a1 + 184));
    }
    v3 = a1 + 2472;
  }
  HUBREG_QueryUsbHardwareVerifierValue(
    v3,
    (__int64)pszDest,
    (__int64)v5.Data4,
    &v5,
    (__int64)&g_HwVerifierHubName,
    *(void **)(a1 + 2536),
    (_DWORD *)(a1 + 2608));
  return (((int)HUBREG_QueryHubErrataFlags(a1, (__int64)pszDest, (__int64)v5.Data4, (__int64)&v5) >> 31) & 0xFFFFFFF8)
       + 2053;
}
