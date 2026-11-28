/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800A9654
 * Callers:
 *     ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9618 (--$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetRegKeyA.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef(a1 + 16, 10LL);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetRegKeyActionDef::`vftable';
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_QWORD *)(v1 + 184) = 7LL;
  result = v2;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_WORD *)(v1 + 160) = 0;
  *(_BYTE *)(v1 + 200) = 0;
  return result;
}
