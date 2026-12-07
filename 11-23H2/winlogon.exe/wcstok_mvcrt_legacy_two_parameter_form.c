/*
 * XREFs of wcstok_mvcrt_legacy_two_parameter_form
 * Callers:
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcstok_mvcrt_legacy_two_parameter_form(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  return wcstok(String, Delimiter, Context);
}
