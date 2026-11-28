/*
 * XREFs of ??$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VNotifyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CB40
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::NotifyActionDef,>(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *result; // rax
  __int64 v4; // r9
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0xB8uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)(v5 + 4), 13);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::NotifyActionDef::`vftable';
  *(_BYTE *)(v2 + 128) = 0;
  *(_QWORD *)(v2 + 152) = 0LL;
  *(_QWORD *)(v2 + 160) = 15LL;
  *(_BYTE *)(v2 + 136) = 0;
  result = a1;
  *a1 = v2;
  a1[1] = v4;
  return result;
}
