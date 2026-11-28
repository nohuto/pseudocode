/*
 * XREFs of ?GetReportingOptionByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AVEscalationReportingOption@23@VReservedStateOrdinal@23@@Z @ 0x180117160
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x18007DE18 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ScenarioDef::GetReportingOptionByType(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        const char *a4)
{
  *a2 = *(_BYTE *)(a1
                 + 48LL
                 * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                   a1,
                                   a3,
                                   a3,
                                   a4)
                 + 413);
  return a2;
}
