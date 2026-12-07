/*
 * XREFs of PopMarkComponentsBootPhase
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall
 *     BgkResumePrepare
 *     DifMarkHiberPhase
 *     FirstEntrySList
 *     HvlMarkHiberPhase
 *     KdMarkHiberPhase
 *     KeMarkDynamicTracingHiberPhase
 *     KeMarkHiberPhase
 *     MiConvertHiberPhasePages
 *     MmIsAddressValid
 *     MmMarkHiberPhase
 *     PopMarkHiberPhase
 *     PoSetHiberRange
 *     RtlMarkHiberPhase
 *     VfIsVerifierEnabled
 *     VfIsVerifierExtensionEnabled
 */

void __fastcall PopMarkComponentsBootPhase(unsigned int *Address)
{
  unsigned int v1; // ebx
  PVOID *i; // rdi
  PSLIST_ENTRY j; // rdi
  PVOID *k; // rbx
  PVOID *m; // rbx

  v1 = 0;
  if ( !byte_140C3CE41 )
  {
    PoSetHiberRange(0LL, 0x10000u, PopSaveHiberContext, 0LL, 'nreK');
    PoSetHiberRange(0LL, 0x10000u, HalAllocateCrashDumpRegisters, 0LL, 'cHal');
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      PoSetHiberRange(0LL, 0x10000u, i, 0xA0uLL, 'nreK');
      if ( MmIsAddressValid(i[12]) )
      {
        PoSetHiberRange(0LL, 0x10000u, i[12], *((unsigned __int16 *)i + 45), 'nreK');
      }
      if ( MmIsAddressValid(i[10]) )
      {
        PoSetHiberRange(0LL, 0x10000u, i[10], *((unsigned __int16 *)i + 37), 'nreK');
      }
    }
    for ( j = FirstEntrySList(&stru_140D188E0); j; j = j->Next )
    {
      KeMarkHiberPhase(&j[-1].Next->Next);
    }
    ((void (__fastcall *)(_QWORD))off_140C019B8[0])(0LL);
    PopMarkHiberPhase(Address);
    KdMarkHiberPhase();
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      if ( ViTrackIrqlQueue )
      {
        PoSetHiberRange(0LL, 0x10000u, ViTrackIrqlQueue, 56LL * (unsigned int)ViTrackIrqlQueueLength, 'rifV');
      }
      if ( (unsigned int)VfIsVerifierExtensionEnabled() == 1 && ViFnExtensionHiberFunc )
      {
        PoSetHiberRange(0LL, 0x10000u, ViFnExtensionHiberFunc, 0LL, 'rifV');
      }
    }
    DifMarkHiberPhase();
    BgkResumePrepare(0LL);
    RtlMarkHiberPhase();
    HvlMarkHiberPhase();
    KeMarkDynamicTracingHiberPhase();
    MmMarkHiberPhase();
    if ( IopNumTriageDumpDataBlocks )
    {
      do
      {
        PoSetHiberRange(
          0LL,
          0x10000u,
          IopTriageDumpDataBlocks[2 * v1],
          _mm_srli_si128(*(__m128i *)&IopTriageDumpDataBlocks[2 * v1], 8).m128i_u64[0]
        - (_QWORD)IopTriageDumpDataBlocks[2 * v1],
          'BpmD');
        ++v1;
      }
      while ( v1 < IopNumTriageDumpDataBlocks );
    }
    for ( k = (PVOID *)PopShutdownNotificationCallbackList; k != &PopShutdownNotificationCallbackList; k = (PVOID *)*k )
    {
      PoSetHiberRange(0LL, 0x10000u, k, 0x28uLL, 'nreK');
      ((void (__fastcall *)(PVOID))k[2])(k[4]);
    }
    for ( m = (PVOID *)PopThermal; m != &PopThermal; m = (PVOID *)*m )
    {
      PoSetHiberRange(0LL, 0x10000u, m, 0x420uLL, 'mrhT');
    }
    if ( (PopSimulateHiberBugcheck & 0x100) == 0 )
    {
      MiConvertHiberPhasePages((__int64)(Address + 8));
    }
    *((_BYTE *)Address + 3) = 1;
  }
  *((_BYTE *)Address + 28) = 1;
}
