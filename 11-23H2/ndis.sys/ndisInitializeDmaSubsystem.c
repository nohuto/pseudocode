/*
 * XREFs of ?ndisInitializeDmaSubsystem@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ndisDmaTelemetryUpdateBucketSchema
 */

void __fastcall ndisInitializeDmaSubsystem(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  unsigned __int8 (*v3)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  ndisRegisterKnobs(&stru_1C00D5648, 1LL, a3, 0LL);
  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&unk_1C00F7210);
  ndisDmaTelemetryUpdateBucketSchema(0x4210900080204LL);
  ndisRegisterKnobs(
    &stru_1C00D5618,
    1LL,
    v3,
    (int (*)(void *, const struct KnobDescriptor *, unsigned __int64))ndisDmaTelemetryKnobsUpdateRoutine);
}
