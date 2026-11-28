/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18004DB18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x18004DB00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180003D4C (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18004ADA4 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004AEC0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B8DC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004DE04 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180178008 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017C208 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x18017E364 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  struct IApplicationView *v4; // rbx
  struct IApplicationView *v5; // rdi
  volatile signed __int32 *v6; // r12
  __int64 v7; // r14
  char v8; // r13
  int (__fastcall *v9)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64 *); // rsi
  __int64 v14; // rsi
  int (__fastcall *v15)(__int64, __int64, GUID *, __int64 *); // rbx
  int (__fastcall *v16)(__int64, __int64, GUID *, __int64 *); // rbx
  BroadcastDVRComponent *v17; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  __int64 v19; // rsi
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, __int64 *); // rdi
  BroadcastDVRComponent *v22; // rcx
  struct BroadcastDVRActiveAppInfo *v23; // rbx
  unsigned int v24; // eax
  __int64 i; // rax
  __int64 v26; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h] BYREF
  __int64 v28; // [rsp+40h] [rbp-29h] BYREF
  struct IApplicationView *v29; // [rsp+48h] [rbp-21h] BYREF
  __int64 v30; // [rsp+50h] [rbp-19h] BYREF
  struct BroadcastDVRActiveAppInfo *v31; // [rsp+58h] [rbp-11h] BYREF
  volatile signed __int32 *v32; // [rsp+60h] [rbp-9h]
  struct IApplicationView *v33; // [rsp+68h] [rbp-1h] BYREF
  char v34[80]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v35; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v36; // [rsp+D8h] [rbp+6Fh]
  int v37; // [rsp+E0h] [rbp+77h]
  int v38; // [rsp+E8h] [rbp+7Fh] BYREF

  v37 = a3;
  v36 = a2;
  v28 = 0LL;
  v27 = 0LL;
  v4 = *(struct IApplicationView **)(a1 + 304);
  v5 = v4;
  v29 = v4;
  if ( v4 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v4 + 8LL))(v4);
  v6 = *(volatile signed __int32 **)(a1 + 320);
  v7 = *(_QWORD *)(a1 + 312);
  v8 = 1;
  if ( v6 )
  {
    _InterlockedAdd(v6 + 2, 1u);
    v5 = v29;
  }
  v32 = v6;
  v31 = (struct BroadcastDVRActiveAppInfo *)v7;
  v38 = 0;
  if ( v4 )
  {
    v9 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v5;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v28);
    if ( v9(v5, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v28) >= 0 )
    {
      v12 = v28;
      v13 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      if ( v13(v12, &v27) >= 0 )
      {
        v14 = v36;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v27 + 104LL))(v27, v36, &v38) >= 0 )
        {
          if ( v38 )
          {
            if ( v37 == 8 )
            {
              v30 = 0LL;
              v26 = 0LL;
              v15 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
              if ( v15(v14, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v26) >= 0
                && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 32LL))(v26, &v30) >= 0
                && v7
                && v30 != *(_QWORD *)v7 )
              {
                *(_QWORD *)v7 = v30;
                v16 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
                if ( v16(v14, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v26) >= 0 )
                {
                  v35 = 0LL;
                  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 32LL))(v26, &v35);
                  *(_QWORD *)(v7 + 8) = v35;
                }
                if ( *(_BYTE *)(v7 + 16) )
                {
                  v33 = v5;
                  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
                  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v34, &v31);
                  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                    a1 + 280,
                    &v33);
                  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>((__int64)&v33);
                  LOBYTE(v35) = (*(_DWORD *)(v7 + 56) & 2) != 0;
                  if ( !*(_BYTE *)(v7 + 16) || (*(_BYTE *)(v7 + 56) & 2) != 0 )
                    v8 = 0;
                  AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                                      v17,
                                                      (struct BroadcastDVRActiveAppInfo *)v7);
                  BroadcastDVRComponent::SendShellNotificationToDVR2(
                    a1,
                    2LL,
                    v7,
                    AppNotificationFlagsFromAppInfo,
                    v8,
                    &v35);
                  if ( (_BYTE)v35 )
                    *(_DWORD *)(v7 + 56) |= 2u;
                  BroadcastDVRComponent::EvaluateAppForGameMode(
                    (BroadcastDVRComponent *)a1,
                    v5,
                    (struct BroadcastDVRActiveAppInfo *)v7);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
            }
            else if ( v37 == 6 )
            {
              v19 = **(_QWORD **)(a1 + 264);
              while ( 1 )
              {
                if ( v19 == *(_QWORD *)(a1 + 264) )
                {
                  v5 = v29;
                  goto LABEL_7;
                }
                Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v29, v19 + 32);
                if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v29,
                            &v28) >= 0 )
                {
                  LODWORD(v26) = 0;
                  v20 = v28;
                  v21 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 24LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
                  if ( v21(v20, &v27) >= 0
                    && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v27 + 104LL))(v27, v36, &v26) >= 0
                    && (_DWORD)v26 )
                  {
                    break;
                  }
                }
                if ( !*(_BYTE *)(v19 + 25) )
                {
                  if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 25LL) )
                  {
                    for ( i = *(_QWORD *)(v19 + 8);
                          !*(_BYTE *)(i + 25) && v19 == *(_QWORD *)(i + 16);
                          i = *(_QWORD *)(i + 8) )
                    {
                      v19 = i;
                    }
                  }
                  else
                  {
                    i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min();
                  }
                  v19 = i;
                }
              }
              std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v31, (__int64 *)(v19 + 40));
              v23 = v31;
              if ( *(_QWORD *)v31 && (*((_BYTE *)v31 + 16) || (*((_BYTE *)v31 + 56) & 2) != 0) )
              {
                LOBYTE(v35) = (*((_DWORD *)v31 + 14) & 2) != 0;
                v24 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v22, v31);
                BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v23, v24, 0, &v35);
              }
              v5 = v29;
              if ( v29 == *(struct IApplicationView **)(a1 + 280) )
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 280));
              if ( v5 == *(struct IApplicationView **)(a1 + 304) )
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 304));
              if ( *((_BYTE *)v23 + 20) )
                --*(_DWORD *)(a1 + 460);
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
                a1 + 264,
                &v30,
                v19);
              v6 = v32;
            }
          }
        }
      }
    }
  }
LABEL_7:
  if ( v6 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  if ( v5 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v5 + 16LL))(v5);
  v10 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
