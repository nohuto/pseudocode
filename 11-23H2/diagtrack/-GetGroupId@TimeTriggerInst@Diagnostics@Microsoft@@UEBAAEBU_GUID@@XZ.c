/*
 * XREFs of ?GetGroupId@TimeTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x18027F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetGroupId(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  return (const struct _GUID *)&s_microsoftTelemetryGroupId;
}
