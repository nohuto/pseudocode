/*
 * XREFs of ?SetCategories@ETWTriggerInst@Diagnostics@Microsoft@@UEAAX_K@Z @ 0x18028AC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetCategories(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2)
{
  *((_QWORD *)this + 126) = a2;
}
