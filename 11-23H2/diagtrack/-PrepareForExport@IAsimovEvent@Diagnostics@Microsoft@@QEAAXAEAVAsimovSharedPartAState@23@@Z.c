/*
 * XREFs of ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x18018AF1C
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800B563C (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028C848 (-ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1801896B0 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::PrepareForExport(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  Microsoft::Diagnostics::IAsimovEvent::FinalizeNonBufferSyncedPartAFields(this, a2, &v5, a4);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
}
