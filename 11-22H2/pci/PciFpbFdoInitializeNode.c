/*
 * XREFs of PciFpbFdoInitializeNode @ 0x1C0072180
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0069408 (PciProcessNewBridgedBus.c)
 *     PciFpbPdoInitializeNode @ 0x1C007277C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 *     PciFpbFdopInitializeRootResources @ 0x1C00722EC (PciFpbFdopInitializeRootResources.c)
 *     PciFpbFdopInsertNodeToTree @ 0x1C0072338 (PciFpbFdopInsertNodeToTree.c)
 */

__int64 __fastcall PciFpbFdoInitializeNode(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbx
  int v5; // eax

  v3 = a1 + 1008;
  memset((void *)(a1 + 1016), 0, 0xF8uLL);
  *(_QWORD *)v3 = a1;
  KeInitializeEvent((PRKEVENT)(v3 + 168), SynchronizationEvent, 1u);
  if ( a2 )
  {
    *(_DWORD *)(v3 + 48) = a2[15];
    *(_QWORD *)(v3 + 208) = PciFpbPdoReadCapabilityByOffset;
    *(_QWORD *)(v3 + 216) = PciFpbPdoWriteCapabilityByOffset;
    *(_QWORD *)(v3 + 224) = PciFpbPdoGetResourceDescriptor;
    *(_QWORD *)(v3 + 232) = PciFpbPdoSetResourceDescriptor;
    *(_QWORD *)(v3 + 240) = PciFpbPdoCommitResourceDescriptor;
    *(_QWORD *)(v3 + 248) = PciFpbPdoGetCurrentResourceList;
    *(_QWORD *)(v3 + 200) = a2;
    PciFpbFdopInsertNodeToTree(*(_QWORD *)(*(_QWORD *)a2 + 144LL) + 1008LL, v3);
  }
  else
  {
    if ( (*(_QWORD *)(a1 + 728) & 0x2000000000LL) != 0
      || *(_QWORD *)(a1 + 712) <= 0xFFFFFFFFuLL
      || *(_QWORD *)(a1 + 720) < 0x10000000uLL )
    {
      *(_QWORD *)v3 = 0LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
      return 3221225659LL;
    }
    v5 = *(_DWORD *)(v3 + 48);
    *(_DWORD *)(v3 + 192) |= 2u;
    *(_QWORD *)(v3 + 8) = v3;
    *(_DWORD *)(v3 + 48) = v5 & 0xF0000008 | 0x9900557;
    PciFpbFdopInitializeRootResources(v3);
  }
  *(_DWORD *)(v3 + 192) |= 1u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x800000000uLL);
  return 0LL;
}
