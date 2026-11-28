/*
 * XREFs of ?IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z @ 0x18024A360
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180081808 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioDef::IsUploadCabSetByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  return *(_BYTE *)(a1
                  + 48LL
                  * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                    a1,
                                    a2,
                                    a3,
                                    a4)
                  + 412);
}
