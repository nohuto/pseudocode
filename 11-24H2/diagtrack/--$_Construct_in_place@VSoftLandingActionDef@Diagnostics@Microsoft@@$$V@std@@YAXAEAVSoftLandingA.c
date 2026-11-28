/*
 * XREFs of ??$_Construct_in_place@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSoftLandingActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BD70
 * Callers:
 *     ??$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSoftLandingActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801556EC (--$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSoftLand.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::SoftLandingActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 21);
  result = 0LL;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::SoftLandingActionDef::`vftable';
  *(_OWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 7LL;
  *(_WORD *)(v2 + 128) = 0;
  return result;
}
