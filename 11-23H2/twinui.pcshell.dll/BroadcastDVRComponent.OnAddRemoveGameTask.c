/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run
 * Callees:
 *     ??$?4U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@$0A@@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(__int64 a1, void *a2, char a3, int a4, char a5)
{
  int v9; // r9d
  __int64 *v10; // rax
  __int64 *v11; // r15
  std::_Ref_count_base *v12; // rbx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  unsigned int v20; // esi
  char v21; // al
  char v22; // al
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v26; // [rsp+50h] [rbp-20h]
  __int64 v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  std::_Ref_count_base *v29; // [rsp+68h] [rbp-8h]
  __int64 *v30; // [rsp+A0h] [rbp+30h] BYREF

  *(_OWORD *)v24 = 0LL;
  v23 = 0LL;
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v25,
    (_QWORD *)(a1 + 312));
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, v9);
  v10 = **(__int64 ***)(a1 + 264);
  v30 = v10;
  while ( v10 != *(__int64 **)(a1 + 264) )
  {
    v11 = v10 + 4;
    std::shared_ptr<SnapInteraction::InteractionRecord>::operator=(v24, v10 + 5);
    v12 = v24[0];
    if ( *(void **)v24[0] == a2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v23, v11);
      *((_BYTE *)v12 + 16) = a3 != 0;
      *((_DWORD *)v12 + 14) ^= (*((_DWORD *)v12 + 14) ^ (32 * *(unsigned __int8 *)(a1 + 451))) & 0x20;
      v13 = *((_DWORD *)v12 + 14) ^ (*((_DWORD *)v12 + 14) ^ (*(unsigned __int8 *)(a1 + 452) << 6)) & 0x40;
      *((_DWORD *)v12 + 14) = v13;
      v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 449))) & 8;
      *((_DWORD *)v12 + 14) = v14;
      v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 450))) & 0x10;
      *((_DWORD *)v12 + 14) = v15;
      *((_DWORD *)v12 + 15) = 0;
      LOBYTE(v30) = (v15 & 2) != 0;
      v16 = (*((_BYTE *)v12 + 16) != 0) | 0x40;
      if ( !*((_BYTE *)v12 + 18) )
      {
        v16 = *((_BYTE *)v12 + 16) != 0;
      }
      v17 = v16 | 2;
      if ( (v15 & 8) == 0 )
      {
        v17 = v16;
      }
      v18 = v17 | 4;
      if ( (v15 & 0x10) == 0 )
      {
        v18 = v17;
      }
      v19 = v18 | 8;
      if ( (v15 & 0x20) == 0 )
      {
        v19 = v18;
      }
      v20 = v19 | 0x10;
      if ( (*((_BYTE *)v12 + 56) & 0x40) == 0 )
      {
        v20 = v19;
      }
      if ( a3 )
      {
        v27 = v23;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v28,
          v24);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>,0>(
          (__int64 *)(a1 + 280),
          &v27);
        if ( v29 )
        {
          std::_Ref_count_base::_Decref(v29);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
        if ( *(_BYTE *)(a1 + 433) )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2, v12, v20, 0, &v30);
          v21 = (char)v30;
          if ( (_BYTE)v30 )
          {
            *((_DWORD *)v12 + 14) &= ~2u;
            *((_DWORD *)v12 + 14) |= 2 * (v21 & 1);
          }
        }
        if ( a5 )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, a4, v12, v20, 0, &v30);
          v22 = (char)v30;
          if ( (_BYTE)v30 )
          {
            *((_DWORD *)v12 + 14) &= ~2u;
            *((_DWORD *)v12 + 14) |= 2 * (v22 & 1);
          }
        }
      }
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v30);
    v10 = v30;
  }
  if ( v26 )
  {
    std::_Ref_count_base::_Decref(v26);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v23);
  if ( v24[1] )
  {
    std::_Ref_count_base::_Decref(v24[1]);
  }
}
