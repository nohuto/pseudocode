/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800AB1CC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AB190 (--$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetPr.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>(
        __int64 a1)
{
  __int64 v1; // rcx
  char v2; // r10
  __int64 v3; // r9
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef(a1 + 16, 9);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetProcessDumpActionDef::`vftable';
  *(_BYTE *)(v1 + 128) = v2;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)(v1 + 160) = 7LL;
  *(_WORD *)(v1 + 136) = 0;
  *(_QWORD *)(v1 + 192) = 7LL;
  result = v3;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_WORD *)(v1 + 168) = 0;
  *(_DWORD *)(v1 + 200) = 0;
  return result;
}
