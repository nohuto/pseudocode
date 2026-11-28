/*
 * XREFs of ?GetGroupId@ETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800D5DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetGroupId(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  const struct _GUID *result; // rax

  result = &GUID_NULL;
  if ( *((_QWORD *)this + 72) )
    return (const struct _GUID *)*((_QWORD *)this + 72);
  return result;
}
