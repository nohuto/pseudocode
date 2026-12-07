/*
 * XREFs of PciFpbArbiterInitialize
 * Callers:
 *     PciFpbFdopInitializeRootResources
 * Callees:
 *     memset
 *     PciFpbInitializeResourceDescriptor
 */

void __fastcall PciFpbArbiterInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
  {
    memset((void *)(a3 + 8), 0, 0x50uLL);
    *(_QWORD *)a3 = a1;
    KeInitializeEvent((PRKEVENT)(a3 + 8), SynchronizationEvent, 1u);
    PciFpbInitializeResourceDescriptor(1, a3 + 32);
  }
}
