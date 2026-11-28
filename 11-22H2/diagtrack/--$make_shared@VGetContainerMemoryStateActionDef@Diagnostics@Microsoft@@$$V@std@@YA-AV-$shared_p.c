/*
 * XREFs of ??$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180246838
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180081E10 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180082D58 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetContainerMemoryStateActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xB0uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)(v5 + 4), 32);
  result = a1;
  *v3 = &Microsoft::Diagnostics::GetContainerMemoryStateActionDef::`vftable';
  v3[16] = 0LL;
  v3[18] = 0LL;
  v3[19] = 7LL;
  *((_WORD *)v3 + 64) = 0;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
