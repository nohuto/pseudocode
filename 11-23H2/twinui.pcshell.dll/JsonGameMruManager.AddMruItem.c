/*
 * XREFs of ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callers:
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@AEBV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?SerializeToJsonFile@JsonGameMruManager@@AEBAXUwrite_lock_required@wil@@@Z
 *     ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?TrimItemsToMaxSize@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall JsonGameMruManager::AddMruItem(__int64 a1, __int64 **a2)
{
  __int64 **v2; // r14
  __int64 *v4; // rbx
  __int64 *v5; // r13
  __int64 *v6; // rsi
  __int64 *v7; // r15
  char *v8; // r8
  char *v9; // rcx
  char *v10; // r8
  char *v11; // rcx
  __int64 *v12; // r15
  std::_Ref_count_base *v13; // rcx
  char v14; // dl
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // dl
  const char *v18; // r9
  std::_Ref_count_base *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 *v21; // [rsp+60h] [rbp+8h]

  v2 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v4 = *(__int64 **)(a1 + 56);
  v5 = v4 + 2;
LABEL_2:
  v21 = v5;
  while ( 1 )
  {
    v6 = *(__int64 **)(a1 + 64);
    if ( v4 == v6 )
    {
      break;
    }
    v7 = *v2;
    if ( !(*v2)[7] )
    {
      goto LABEL_40;
    }
    v8 = (char *)(v7 + 5);
    v9 = (char *)(*v4 + 40);
    if ( (unsigned __int64)v7[8] >= 8 )
    {
      v8 = *(char **)v8;
    }
    if ( *(_QWORD *)(*v4 + 64) >= 8uLL )
    {
      v9 = *(char **)v9;
    }
    if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v9, *(_QWORD *)(*v4 + 56), v8, v7[7]) )
    {
LABEL_40:
      if ( !v7[11] )
      {
        goto LABEL_16;
      }
      v10 = (char *)(v7 + 9);
      v11 = (char *)(*v4 + 72);
      if ( (unsigned __int64)v7[12] >= 8 )
      {
        v10 = *(char **)v10;
      }
      if ( *(_QWORD *)(*v4 + 96) >= 8uLL )
      {
        v11 = *(char **)v11;
      }
      if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v11, *(_QWORD *)(*v4 + 88), v10, v7[11]) )
      {
LABEL_16:
        v4 += 2;
        v5 += 2;
        goto LABEL_2;
      }
    }
    v12 = v5;
    if ( v5 != v6 )
    {
      do
      {
        std::shared_ptr<KBViewInfo>::operator=((__int64 *)((char *)v12 + (char *)v4 - (char *)v21), v12);
        v12 += 2;
      }
      while ( v12 != v6 );
      v5 = v21;
    }
    v13 = *(std::_Ref_count_base **)(*(_QWORD *)(a1 + 64) - 8LL);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    *(_QWORD *)(a1 + 64) -= 16LL;
  }
  try
  {
    if ( v6 == *(__int64 **)(a1 + 72) )
    {
      std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo> const &>(
        (_QWORD *)(a1 + 56),
        *(char **)(a1 + 64),
        v2);
    }
    else
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        *(_QWORD **)(a1 + 64),
        v2);
      *(_QWORD *)(a1 + 64) += 16LL;
    }
    JsonGameMruManager::SortNewestToOldest(a1, v14, v15, v16);
    JsonGameMruManager::TrimItemsToMaxSize((unsigned __int8 *)a1);
    JsonGameMruManager::SerializeToJsonFile(a1, v17);
    if ( a1 != -48 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x92,
      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v18);
    v2 = a2;
  }
  v19 = (std::_Ref_count_base *)v2[1];
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
}
