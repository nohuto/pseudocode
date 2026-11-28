/*
 * XREFs of RtlStringCbPrintfW @ 0x1C0008A80
 * Callers:
 *     PciSaveSlotInformation @ 0x1C004BCC4 (PciSaveSlotInformation.c)
 *     PciQueryDeviceText @ 0x1C004DE90 (PciQueryDeviceText.c)
 *     PciConstructMessageString @ 0x1C004E100 (PciConstructMessageString.c)
 *     PciBuildRequirementsList @ 0x1C004E470 (PciBuildRequirementsList.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciGetSavedSlotInformation @ 0x1C004FCF0 (PciGetSavedSlotInformation.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C00508BC (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0054EA0 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0055634 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0055B40 (PciInitializeMemoryArbiter.c)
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
