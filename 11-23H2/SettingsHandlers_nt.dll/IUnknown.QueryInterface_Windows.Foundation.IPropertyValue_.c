/*
 * XREFs of ??$QueryInterface@UIPropertyValue@Foundation@Windows@@@IUnknown@@QEAAJPEAPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0PEA_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown::QueryInterface<Windows::Foundation::IPropertyValue>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64),
        __int64 a2)
{
  return (**a1)(a1, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, a2);
}
