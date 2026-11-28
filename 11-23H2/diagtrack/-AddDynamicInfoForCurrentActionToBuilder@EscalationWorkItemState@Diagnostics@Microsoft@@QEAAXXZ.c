/*
 * XREFs of ?AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011FE9C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180148BB0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180326720 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddDynamicInfoForCurrentActionToBuilder(
        Microsoft::Diagnostics::EscalationWorkItemState *this,
        __int64 a2)
{
  unsigned __int64 *v3; // rcx
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v5; // [rsp+50h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 28) )
  {
    _o_terminate(0LL, a2);
    __debugbreak();
    JUMPOUT(0x18011FF0BLL);
  }
  v3 = (unsigned __int64 *)*((_QWORD *)this + 8);
  v4[0] = L"dynamicinfo";
  v4[1] = 11LL;
  JsonBuilder::AddValue(v3, &v5, 0, (__int64)this + 104, (char *)v4, 0xFFu, 0, 0LL);
  *(_OWORD *)((char *)this + 120) = v5;
}
