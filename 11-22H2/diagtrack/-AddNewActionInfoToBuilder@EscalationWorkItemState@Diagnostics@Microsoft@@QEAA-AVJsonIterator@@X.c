/*
 * XREFs of ?AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA?AVJsonIterator@@XZ @ 0x180113644
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800B7B58 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180328400 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddNewActionInfoToBuilder(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  _OWORD *result; // rax
  __int128 v8; // xmm0
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  *((_QWORD *)&v9 + 1) = 0LL;
  *(_QWORD *)&v9 = &LocaleName;
  JsonBuilder::AddValue(*(unsigned __int64 **)(a1 + 64), &v10, 0, a1 + 72, (char *)&v9, 0xFFu, 0, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  DWORD2(v9) = 0;
  v5 = v10;
  *(_QWORD *)&v9 = v4;
  v6 = v9;
  DWORD2(v9) = 0;
  *(_QWORD *)&v9 = v4;
  result = a2;
  *(_OWORD *)(a1 + 120) = v6;
  v8 = v9;
  *(_OWORD *)(a1 + 104) = v5;
  *(_OWORD *)(a1 + 136) = v8;
  *a2 = v5;
  return result;
}
