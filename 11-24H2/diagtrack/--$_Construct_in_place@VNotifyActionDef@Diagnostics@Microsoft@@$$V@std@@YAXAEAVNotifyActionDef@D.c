/*
 * XREFs of ??$_Construct_in_place@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVNotifyActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BCF0
 * Callers:
 *     ??$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VNotifyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028BEF4 (--$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VNotifyActionD.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::NotifyActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 13);
  result = 0LL;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::NotifyActionDef::`vftable';
  *(_BYTE *)(v2 + 128) = 0;
  *(_OWORD *)(v2 + 136) = 0LL;
  *(_QWORD *)(v2 + 152) = 0LL;
  *(_QWORD *)(v2 + 160) = 15LL;
  *(_BYTE *)(v2 + 136) = 0;
  return result;
}
