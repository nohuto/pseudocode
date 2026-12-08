/*
 * XREFs of ??$emplace_back@AEAVCAudioSessionNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@@std@@@std@@QEAA?A_TAEAVCAudioSessionNotificationProcess@@$$QEAH@Z
 * Callers:
 *     ?AddInterface@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@QEAAJVCAudioSessionNotificationProcess@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAVCAudioSessionNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@@std@@@std@@QEAAPEAULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@QEAU23@AEAVCAudioSessionNotificationProcess@@$$QEAH@Z
 *     ??$construct@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@AEAVCAudioSessionNotificationProcess@@H@?$_Default_allocator_traits@V?$allocator@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@@std@@@std@@SAXAEAV?$allocator@ULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@@1@QEAULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@AEAVCAudioSessionNotificationProcess@@$$QEAH@Z
 */

__int64 __fastcall std::vector<CLockedList<CAudioSessionNotificationProcess,1,0>::LockedListEntry,std::allocator<CLockedList<CAudioSessionNotificationProcess,1,0>::LockedListEntry>>::emplace_back<CAudioSessionNotificationProcess &,int>(
        _RTL_CRITICAL_SECTION *a1,
        __int64 *a2,
        int *a3)
{
  __int64 *v4; // rdx
  __int64 result; // rax

  v4 = *(__int64 **)&a1->LockCount;
  if ( v4 == a1->OwningThread )
  {
    return std::vector<CLockedList<CAudioSessionNotificationProcess,1,0>::LockedListEntry,std::allocator<CLockedList<CAudioSessionNotificationProcess,1,0>::LockedListEntry>>::_Emplace_reallocate<CAudioSessionNotificationProcess &,int>(
             (__int64 **)a1,
             v4,
             a2,
             a3);
  }
  std::_Default_allocator_traits<std::allocator<CLockedList<CAudioSessionNotificationProcess,1,0>::LockedListEntry>>::construct<CLockedList<CAudioSessionNotificationProcess,1,0>::LockedListEntry,CAudioSessionNotificationProcess &,int>(
    (__int64)a1,
    (__int64)v4,
    a2,
    a3);
  result = *(_QWORD *)&a1->LockCount;
  *(_QWORD *)&a1->LockCount = result + 16;
  return result;
}
