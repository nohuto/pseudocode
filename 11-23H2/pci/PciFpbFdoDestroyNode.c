/*
 * XREFs of PciFpbFdoDestroyNode @ 0x1C0072150
 * Callers:
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 * Callees:
 *     Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting @ 0x1C000DDE4 (Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting.c)
 *     PciFpbFdopRemoveNodeFromTree @ 0x1C0072438 (PciFpbFdopRemoveNodeFromTree.c)
 *     PciFpbArbiterDestroy @ 0x1C0072C64 (PciFpbArbiterDestroy.c)
 */

void __fastcall PciFpbFdoDestroyNode(__int64 a1)
{
  int v1; // eax
  BOOL v3; // ecx
  int v4; // eax
  void *v5; // rcx

  v1 = *(_DWORD *)(a1 + 192);
  if ( (v1 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 192) = v1 & 0xFFFFFFFE;
    PciFpbFdopRemoveNodeFromTree();
    v3 = Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting() != 0;
    v4 = *(_DWORD *)(a1 + 192) & 2;
    if ( v3 )
    {
      if ( !v4 )
      {
        v5 = *(void **)(a1 + 56);
        if ( v5 )
        {
          ExFreePoolWithTag(v5, 0x42696350u);
          *(_QWORD *)(a1 + 56) = 0LL;
          *(_DWORD *)(a1 + 64) = 0;
        }
        return;
      }
    }
    else if ( !v4 )
    {
      return;
    }
    PciFpbArbiterDestroy(a1 + 56);
  }
}
