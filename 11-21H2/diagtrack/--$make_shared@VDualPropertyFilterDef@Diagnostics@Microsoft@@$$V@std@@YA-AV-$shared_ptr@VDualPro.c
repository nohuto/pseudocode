/*
 * XREFs of ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A6C08
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A6664 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A6C60 (--0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0x160uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DualPropertyFilterDef>::`vftable';
  Microsoft::Diagnostics::DualPropertyFilterDef::DualPropertyFilterDef((Microsoft::Diagnostics::DualPropertyFilterDef *)(v5 + 4));
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
