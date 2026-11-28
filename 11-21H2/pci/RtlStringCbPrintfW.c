/*
 * XREFs of RtlStringCbPrintfW @ 0x1C0002590
 * Callers:
 *     PciInitializeMemoryArbiter @ 0x1C0048560 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0048748 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0048AEC (PciInitializeBusNumberArbiter.c)
 *     PciQueryDeviceText @ 0x1C004B44C (PciQueryDeviceText.c)
 *     PciConstructMessageString @ 0x1C004B6A0 (PciConstructMessageString.c)
 *     PciSaveSlotInformation @ 0x1C004CA54 (PciSaveSlotInformation.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C004D4DC (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciGetSavedSlotInformation @ 0x1C004D650 (PciGetSavedSlotInformation.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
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
