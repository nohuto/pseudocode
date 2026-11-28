/*
 * XREFs of PciFreeNumaInformation @ 0x1C0075184
 * Callers:
 *     PciGetNumaInformation @ 0x1C00538A4 (PciGetNumaInformation.c)
 *     PciDriverUnload @ 0x1C0074FB0 (PciDriverUnload.c)
 *     PciGetMessageAffinityMask @ 0x1C0076130 (PciGetMessageAffinityMask.c)
 * Callees:
 *     <none>
 */

void PciFreeNumaInformation()
{
  char *v0; // rcx
  unsigned int i; // ebx
  __int64 v2; // rdi

  v0 = (char *)PciNumaNodes;
  if ( PciNumaNodes )
  {
    for ( i = 0; i < PciNumaNodeCount; ++i )
    {
      v2 = 32LL * i;
      if ( *(_QWORD *)&v0[v2 + 16] )
      {
        ExFreePoolWithTag(*(PVOID *)&v0[v2 + 16], 0x42696350u);
        v0 = (char *)PciNumaNodes;
        *(_QWORD *)((char *)PciNumaNodes + v2 + 16) = 0LL;
      }
    }
    ExFreePoolWithTag(v0, 0x42696350u);
    PciNumaNodes = 0LL;
  }
  PciNumaNodeCount = 0;
  PciGroupZeroNumaNodeCount = 0;
  PciProcessorCount = 0;
}
