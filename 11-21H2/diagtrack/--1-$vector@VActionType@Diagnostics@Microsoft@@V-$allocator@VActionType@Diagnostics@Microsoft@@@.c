/*
 * XREFs of ??1?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801765E4
 * Callers:
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$5 @ 0x180313D63 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks_::_1_::dtor$0 @ 0x180318244 (_Microsoft--Diagnostics--EscalationWorkItem--RunPreEscalationChecks_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ActionType>::~vector<Microsoft::Diagnostics::ActionType>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 2 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 1));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
