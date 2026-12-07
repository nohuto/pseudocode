/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z
 * Callers:
 *     ??0Exception@bond@@IEAA@PEBD@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, char *Src)
{
  size_t v4; // rax

  v4 = std::char_traits<char>::length(Src);
  return std::string::assign(a1, Src, v4);
}
