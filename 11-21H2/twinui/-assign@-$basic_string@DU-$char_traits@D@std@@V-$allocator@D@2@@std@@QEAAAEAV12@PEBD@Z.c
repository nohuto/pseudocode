/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180163664
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18022D3B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18027E718 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180023E40 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, char *Src)
{
  size_t v4; // rax

  v4 = std::char_traits<char>::length(Src);
  return std::string::assign(a1, Src, v4);
}
