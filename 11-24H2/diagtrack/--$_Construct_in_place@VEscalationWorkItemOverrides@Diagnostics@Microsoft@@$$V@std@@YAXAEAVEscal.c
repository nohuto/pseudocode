/*
 * XREFs of ??$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEscalationWorkItemOverrides@Diagnostics@Microsoft@@@Z @ 0x1801436D0
 * Callers:
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x18014365C (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 * Callees:
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x180143204 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(__int64 a1)
{
  __int128 v2; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)&v2 + 1) = 0LL;
  *(_QWORD *)&v2 = &LocaleName;
  return Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(a1, 1, &v2, 0, 0, 1);
}
