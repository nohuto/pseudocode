/*
 * XREFs of ??$_Construct_in_place@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetRegKeyActionDef@Diagnostics@Microsoft@@@Z @ 0x1800A916C
 * Callers:
 *     ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9114 (--$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetRegKeyA.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetRegKeyActionDef,>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 10LL);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetRegKeyActionDef::`vftable';
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  result = 7LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_OWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 7LL;
  *(_WORD *)(v1 + 160) = 0;
  *(_BYTE *)(v1 + 200) = 0;
  return result;
}
