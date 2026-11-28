/*
 * XREFs of RtlStringCbPrintfW @ 0x1C00038D0
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C000DE60 (HidpGetDeviceFlags.c)
 *     HidpGetFilterDriverTypes @ 0x1C0014394 (HidpGetFilterDriverTypes.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 *     MakeClientPDOName @ 0x1C0035760 (MakeClientPDOName.c)
 *     BuildCompatibleID @ 0x1C0035B78 (BuildCompatibleID.c)
 *     HidpAddDevice @ 0x1C0037390 (HidpAddDevice.c)
 *     SetPnpFailureDescription @ 0x1C003A270 (SetPnpFailureDescription.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  unsigned __int64 v5; // rbx
  NTSTATUS v6; // edi
  int v7; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
  {
    result = -1073741811;
    if ( v3 )
      *pszDest = 0;
  }
  else
  {
    v5 = v3 - 1;
    v6 = 0;
    v7 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v5 )
    {
      pszDest[v5] = 0;
      return -2147483643;
    }
    else if ( v7 == v5 )
    {
      pszDest[v5] = 0;
    }
    return v6;
  }
  return result;
}
