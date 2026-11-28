/*
 * XREFs of SetupEnumInfSectionsW @ 0x18016E650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupEnumInfSectionsW(HINF InfHandle, UINT Index, PWSTR Buffer, UINT Size, UINT *SizeNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
