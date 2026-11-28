/*
 * XREFs of PciGetDeviceExtensionIdentifier @ 0x1C0004ABC
 * Callers:
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 * Callees:
 *     RtlStringCbPrintfA @ 0x1C0004B7C (RtlStringCbPrintfA.c)
 *     memset @ 0x1C000E480 (memset.c)
 */

NTSTATUS __fastcall PciGetDeviceExtensionIdentifier(__int64 a1, __int64 a2, void *a3)
{
  NTSTATUS result; // eax

  if ( a3 )
  {
    memset(a3, 0, 0x80uLL);
    if ( a1 )
    {
      switch ( *(_DWORD *)a1 )
      {
        case 0x42696350:
          return RtlStringCbPrintfA((NTSTRSAFE_PSTR)a3, 0x80uLL, "Bus(%x)", *(_DWORD *)(a1 + 292));
        case 0x44696350:
          return RtlStringCbPrintfA(
                   (NTSTRSAFE_PSTR)a3,
                   0x80uLL,
                   "Device(%x.%x.%x - %04x:%04x)",
                   *(_DWORD *)(a1 + 28),
                   *(_DWORD *)(a1 + 32) & 0x1F,
                   (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                   *(unsigned __int16 *)(a1 + 36),
                   *(unsigned __int16 *)(a1 + 38));
        case 0x52696350:
          return RtlStringCbPrintfA(
                   (NTSTRSAFE_PSTR)a3,
                   0x80uLL,
                   "Rcec(%x.%x.%x)",
                   *(_DWORD *)(*(_QWORD *)(a1 + 72) + 292LL),
                   *(_DWORD *)(a1 + 80) & 0x1F,
                   (*(_DWORD *)(a1 + 80) >> 5) & 7);
      }
    }
    return RtlStringCbPrintfA((NTSTRSAFE_PSTR)a3, 0x80uLL, "Unknown");
  }
  return result;
}
