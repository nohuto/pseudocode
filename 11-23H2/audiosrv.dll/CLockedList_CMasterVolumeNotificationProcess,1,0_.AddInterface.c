/*
 * XREFs of ?AddInterface@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@QEAAJVCMasterVolumeNotificationProcess@@@Z
 * Callers:
 *     ?AddVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 * Callees:
 *     ??$emplace_back@AEAVCMasterVolumeNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@@std@@@std@@QEAA?A_TAEAVCMasterVolumeNotificationProcess@@$$QEAH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLockedList<CMasterVolumeNotificationProcess,1,0>::AddInterface(
        LPCRITICAL_SECTION lpCriticalSection,
        int a2)
{
  PRTL_CRITICAL_SECTION_DEBUG i; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF
  LPCRITICAL_SECTION v10; // [rsp+40h] [rbp+18h]

  v9 = a2;
  EnterCriticalSection(lpCriticalSection);
  v10 = lpCriticalSection;
  for ( i = lpCriticalSection[1].DebugInfo;
        i != *(PRTL_CRITICAL_SECTION_DEBUG *)&lpCriticalSection[1].LockCount;
        i = (PRTL_CRITICAL_SECTION_DEBUG)((char *)i + 8) )
  {
    if ( *(_DWORD *)&i->Type == a2 )
    {
      ++*(_DWORD *)(&i->CreatorBackTraceIndex + 1);
      goto LABEL_6;
    }
  }
  v8 = 1;
  try
  {
    std::vector<CLockedList<CMasterVolumeNotificationProcess,1,0>::LockedListEntry,std::allocator<CLockedList<CMasterVolumeNotificationProcess,1,0>::LockedListEntry>>::emplace_back<CMasterVolumeNotificationProcess &,int>(
      (__int64)&lpCriticalSection[1],
      &v9,
      &v8);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x89,
                           (unsigned int)"avcore\\audiocore\\Include\\LockedList.h",
                           v6);
  }
LABEL_6:
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
