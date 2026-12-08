/*
 * XREFs of ??$emplace_back@AEAVCMasterVolumeNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@@std@@@std@@QEAA?A_TAEAVCMasterVolumeNotificationProcess@@$$QEAH@Z
 * Callers:
 *     ?AddInterface@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@QEAAJVCMasterVolumeNotificationProcess@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAVCMasterVolumeNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@@std@@@std@@QEAAPEAULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@QEAU23@AEAVCMasterVolumeNotificationProcess@@$$QEAH@Z
 */

_DWORD *__fastcall std::vector<CLockedList<CMasterVolumeNotificationProcess,1,0>::LockedListEntry,std::allocator<CLockedList<CMasterVolumeNotificationProcess,1,0>::LockedListEntry>>::emplace_back<CMasterVolumeNotificationProcess &,int>(
        _RTL_CRITICAL_SECTION *a1,
        _DWORD *a2,
        int *a3)
{
  __int64 v4; // rdx
  _DWORD *result; // rax
  int v6; // r8d

  v4 = *(_QWORD *)&a1->LockCount;
  if ( (HANDLE)v4 == a1->OwningThread )
  {
    return std::vector<CLockedList<CMasterVolumeNotificationProcess,1,0>::LockedListEntry,std::allocator<CLockedList<CMasterVolumeNotificationProcess,1,0>::LockedListEntry>>::_Emplace_reallocate<CMasterVolumeNotificationProcess &,int>(
             (char **)a1,
             (char *)v4,
             a2,
             a3);
  }
  v6 = *a3;
  *(_DWORD *)v4 = *a2;
  *(_DWORD *)(v4 + 4) = v6;
  result = *(_DWORD **)&a1->LockCount;
  *(_QWORD *)&a1->LockCount = result + 2;
  return result;
}
