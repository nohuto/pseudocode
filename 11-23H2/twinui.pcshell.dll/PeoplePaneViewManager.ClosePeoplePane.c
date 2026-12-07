/*
 * XREFs of ?ClosePeoplePane@PeoplePaneViewManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@0@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CloseView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FindPaneViewInfoByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?FindShareViewInfosByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PeoplePaneViewManager::ClosePeoplePane(RTL_SRWLOCK *this, char *a2)
{
  RTL_SRWLOCK *v3; // rsi
  PeoplePaneViewManager *v4; // rcx
  __int64 (__fastcall ***v5)(ApplicationViewHelpers *, GUID *, __int64 *); // rdx
  int v6; // eax
  unsigned int v7; // ebx
  int ShareViewInfosByContactId; // eax
  PeoplePaneViewManager *v9; // rcx
  void *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 (__fastcall ***v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rdx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v15 = 0LL;
  v3 = this - 11;
  if ( (int)PeoplePaneViewManager::FindPaneViewInfoByContactId(this - 11, a2, (__int64 *)&v15) >= 0 )
  {
    v5 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(v15 + 32);
    if ( v5 )
    {
      v6 = PeoplePaneViewManager::CloseView(v4, v5);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          404LL,
          (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_14;
      }
    }
  }
  v16 = 0LL;
  v17 = 0LL;
  ShareViewInfosByContactId = PeoplePaneViewManager::FindShareViewInfosByContactId(v3, a2, (__int64)&v16);
  v7 = ShareViewInfosByContactId;
  v10 = (void *)v16;
  if ( ShareViewInfosByContactId >= 0 )
  {
    v12 = v16;
    if ( (_QWORD)v16 == *((_QWORD *)&v16 + 1) )
    {
LABEL_11:
      v7 = 0;
      goto LABEL_12;
    }
    while ( 1 )
    {
      v13 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL);
      if ( v13 )
      {
        ShareViewInfosByContactId = PeoplePaneViewManager::CloseView(v9, v13);
        v7 = ShareViewInfosByContactId;
        if ( ShareViewInfosByContactId < 0 )
        {
          break;
        }
      }
      v12 += 16LL;
      if ( v12 == *((_QWORD *)&v16 + 1) )
      {
        goto LABEL_11;
      }
    }
    v11 = 415LL;
  }
  else
  {
    v11 = 410LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)ShareViewInfosByContactId);
LABEL_12:
  if ( v10 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>>(
      (__int64)v10,
      *((__int64 *)&v16 + 1));
    std::_Deallocate<16,0>(v10, (v17 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL);
  }
LABEL_14:
  if ( *((_QWORD *)&v15 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15 + 1));
  }
  return v7;
}
