/*
 * XREFs of ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18011E66C
 * Callers:
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$3 @ 0x1800DC766 (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$3.c)
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$3 @ 0x1800DC7BC (_CShellExperienceDispatcher--Close_--_1_--dtor$3.c)
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0 @ 0x1800DCA67 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(__int64 a1)
{
  std::vector<PendingQueuedEvent>::_Tidy(a1);
}
