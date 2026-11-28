/*
 * XREFs of ?AppliesToCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x1800D6410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerInst::AppliesToCategory(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2)
{
  char result; // al

  result = 0;
  if ( !a2 || (a2 & *((_QWORD *)this + 126)) != 0 )
    return 1;
  return result;
}
