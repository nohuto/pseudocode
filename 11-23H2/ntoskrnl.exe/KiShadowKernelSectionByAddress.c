/*
 * XREFs of KiShadowKernelSectionByAddress
 * Callers:
 *     KiShadowProcessorAllocation
 * Callees:
 *     MmCreateShadowMapping
 *     RtlImageNtHeader
 *     RtlSectionTableFromVirtualAddress
 */

__int64 KiShadowKernelSectionByAddress()
{
  _IMAGE_NT_HEADERS64 *v0; // rax
  PIMAGE_SECTION_HEADER v1; // rax
  unsigned int PhysicalAddress; // edx

  v0 = RtlImageNtHeader((PVOID)0x140000000LL);
  v1 = RtlSectionTableFromVirtualAddress(v0, (PVOID)0x140000000LL, (unsigned int)KiDivideErrorFaultShadow - 0x40000000);
  PhysicalAddress = v1->Misc.PhysicalAddress;
  if ( PhysicalAddress <= v1->SizeOfRawData )
  {
    PhysicalAddress = v1->SizeOfRawData;
  }
  return MmCreateShadowMapping(0x140000000LL + v1->VirtualAddress, (PhysicalAddress + 4095) & 0xFFFFF000);
}
