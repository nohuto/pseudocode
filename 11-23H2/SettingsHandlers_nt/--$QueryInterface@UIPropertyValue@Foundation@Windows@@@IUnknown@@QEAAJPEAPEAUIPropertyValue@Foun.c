/*
 * XREFs of ??$QueryInterface@UIPropertyValue@Foundation@Windows@@@IUnknown@@QEAAJPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180119F80
 * Callers:
 *     ??RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0PEA_N@Z @ 0x18011AF8C (--RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1802167DC (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IUnknown::QueryInterface<Windows::Foundation::IPropertyValue>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64),
        __int64 a2)
{
  return (**a1)(a1, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, a2);
}
