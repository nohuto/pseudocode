/*
 * XREFs of ?FindShareViewInfosByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@@Z
 * Callers:
 *     ?ClosePeoplePane@PeoplePaneViewManager@@UEAAJPEBG@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@AEBV21@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PeoplePaneViewManager::FindShareViewInfosByContactId(RTL_SRWLOCK *a1, char *a2, __int64 a3)
{
  RTL_SRWLOCK *v6; // rdi
  char **Ptr; // rbp
  char **i; // rbx
  int v9; // eax
  _QWORD *v10; // rcx

  v6 = a1 + 16;
  AcquireSRWLockShared(a1 + 16);
  Ptr = (char **)a1[18].Ptr;
  for ( i = (char **)a1[17].Ptr; i != Ptr; i += 2 )
  {
    if ( *((_DWORD *)*i + 15) == 1 )
    {
      LOBYTE(v9) = std::wstring::compare(*i, a2);
      if ( !v9 )
      {
        v10 = *(_QWORD **)(a3 + 8);
        if ( v10 == *(_QWORD **)(a3 + 16) )
        {
          std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo> const &>(
            (_QWORD *)a3,
            *(char **)(a3 + 8),
            i);
        }
        else
        {
          std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
            v10,
            i);
          *(_QWORD *)(a3 + 8) += 16LL;
        }
      }
    }
  }
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return 0LL;
}
