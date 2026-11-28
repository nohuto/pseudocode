/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x18017C5BC
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017D7AC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run @ 0x18017DE30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___--Run.c)
 * Callees:
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180003D4C (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004AEC0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18004F418 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180178008 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x180178E10 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017C208 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x18017E364 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(__int64 a1, void *a2, char a3, unsigned int a4, char a5)
{
  _QWORD *v9; // rbx
  struct BroadcastDVRActiveAppInfo *v10; // rdi
  __int64 v11; // rcx
  _QWORD *i; // rax
  int v13; // eax
  BroadcastDVRComponent *v14; // rcx
  unsigned int v15; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // ebx
  bool v17; // al
  bool v18; // al
  int v19; // [rsp+20h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  struct BroadcastDVRActiveAppInfo *v21[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  bool v26; // [rsp+A0h] [rbp+30h] BYREF

  *(_OWORD *)v21 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v21);
  v20 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v22, (__int64 *)(a1 + 312));
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, a4);
  v9 = **(_QWORD ***)(a1 + 264);
  while ( v9 != *(_QWORD **)(a1 + 264) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v21, v9 + 5);
    v10 = v21[0];
    if ( *(void **)v21[0] == a2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v20, v9 + 4);
      *((_BYTE *)v10 + 16) = a3 != 0;
      *((_DWORD *)v10 + 14) ^= (*((_DWORD *)v10 + 14) ^ (32 * *(unsigned __int8 *)(a1 + 451))) & 0x20;
      v13 = *((_DWORD *)v10 + 14) ^ (*((_DWORD *)v10 + 14) ^ (*(unsigned __int8 *)(a1 + 452) << 6)) & 0x40;
      *((_DWORD *)v10 + 14) = v13;
      v14 = (BroadcastDVRComponent *)(v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 449))) & 8u);
      *((_DWORD *)v10 + 14) = (_DWORD)v14;
      v15 = (unsigned int)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 450))) & 0x10;
      *((_DWORD *)v10 + 14) = v15;
      *((_DWORD *)v10 + 15) = 0;
      v26 = (v15 & 2) != 0;
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, v10);
      if ( a3 )
      {
        v24 = v20;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v25, (__int64 *)v21);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          (__int64 *)(a1 + 280),
          &v24);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>((__int64)&v24);
        if ( *(_BYTE *)(a1 + 433) )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v10, AppNotificationFlagsFromAppInfo, 0, &v26);
          v17 = v26;
          if ( v26 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v17;
          }
        }
        if ( a5 )
        {
          LOBYTE(v19) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, a4, v10, AppNotificationFlagsFromAppInfo, v19, &v26);
          v18 = v26;
          if ( v26 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v18;
          }
        }
      }
      break;
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = v9[2];
      if ( *(_BYTE *)(v11 + 25) )
      {
        for ( i = (_QWORD *)v9[1]; !*((_BYTE *)i + 25) && v9 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v9 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min((_QWORD *)v11);
      }
      v9 = i;
    }
  }
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
}
