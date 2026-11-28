/*
 * XREFs of wcstok_mvcrt_legacy_two_parameter_form @ 0x140043034
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ECF0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F730 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcstok_mvcrt_legacy_two_parameter_form(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  return wcstok(String, Delimiter, Context);
}
