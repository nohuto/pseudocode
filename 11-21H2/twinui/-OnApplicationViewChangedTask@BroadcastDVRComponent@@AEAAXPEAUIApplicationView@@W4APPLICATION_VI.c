/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180050850
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x180050830 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 * Callees:
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180003D4C (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18004ADA4 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004AEC0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004DE04 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18004E974 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x18004EA0C (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x18004EA7C (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18004F418 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18005BA54 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18005BED8 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800E2E4C (-NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x180175B3C (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@1@@Z @ 0x180175D9C (--$ActivateInstance@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@Foundation.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180178008 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x18017A090 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017C208 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18017C81C (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x18017E364 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  struct IApplicationView *v6; // rbx
  struct IApplicationView *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rbx
  _QWORD *v13; // rcx
  __int64 *v14; // rax
  _QWORD *v15; // r8
  volatile signed __int32 *v16; // rax
  __int64 v17; // rbx
  BroadcastDVRComponent *v18; // rcx
  __int64 **v19; // rbx
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  _QWORD *v22; // r12
  volatile signed __int32 *v23; // rax
  struct BroadcastDVRActiveAppInfo *v24; // r12
  _DWORD *v25; // r13
  char v26; // si
  BroadcastDVRComponent *v27; // rcx
  _DWORD *v28; // rax
  _DWORD *v29; // rsi
  int v30; // eax
  unsigned int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  int v35; // eax
  int v36; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  _DWORD *v38; // rcx
  unsigned __int64 *v39; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  volatile signed __int32 *v42; // rbx
  struct BroadcastDVRActiveAppInfo *v43; // rbx
  struct BroadcastDVRActiveAppInfo *v44; // rsi
  BroadcastDVRComponent *v45; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  __int64 v47; // r11
  int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  __int64 v51; // rsi
  __int64 v52; // rbx
  int v53; // eax
  BroadcastDVRComponent *v54; // rcx
  unsigned int v55; // eax
  char v56; // r9
  int v57; // [rsp+20h] [rbp-138h]
  int v58; // [rsp+20h] [rbp-138h]
  bool v59; // [rsp+30h] [rbp-128h] BYREF
  bool v60; // [rsp+31h] [rbp-127h] BYREF
  char v61; // [rsp+32h] [rbp-126h] BYREF
  bool v62; // [rsp+33h] [rbp-125h] BYREF
  bool v63; // [rsp+34h] [rbp-124h] BYREF
  bool v64[3]; // [rsp+35h] [rbp-123h] BYREF
  struct BroadcastDVRActiveAppInfo *v65[2]; // [rsp+38h] [rbp-120h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-110h] BYREF
  HWND v67; // [rsp+50h] [rbp-108h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp-100h] BYREF
  __int128 v69; // [rsp+60h] [rbp-F8h] BYREF
  __int64 *v70; // [rsp+70h] [rbp-E8h] BYREF
  __int16 v71; // [rsp+78h] [rbp-E0h] BYREF
  int v72; // [rsp+7Bh] [rbp-DDh]
  int v73; // [rsp+80h] [rbp-D8h]
  __int64 v74; // [rsp+88h] [rbp-D0h]
  __int64 v75; // [rsp+90h] [rbp-C8h]
  HSTRING string; // [rsp+98h] [rbp-C0h]
  struct IApplicationView *v77; // [rsp+A0h] [rbp-B8h] BYREF
  int v78; // [rsp+A8h] [rbp-B0h]
  _QWORD v79[2]; // [rsp+B0h] [rbp-A8h] BYREF
  std::_Ref_count_base *v80; // [rsp+C0h] [rbp-98h]
  struct IApplicationView *v81; // [rsp+C8h] [rbp-90h] BYREF
  char v82[16]; // [rsp+D0h] [rbp-88h] BYREF
  char v83[16]; // [rsp+E0h] [rbp-78h] BYREF
  HSTRING v84; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v78 = 0;
  v77 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v65 = 0LL;
  hWnd = 0LL;
  v67 = 0LL;
  v59 = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *(struct IApplicationView **)(a1 + 280) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v65, (__int64 *)(a1 + 288));
        v44 = v65[0];
        if ( (GetWindowLongW(*((HWND *)v65[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v44 )
        {
          v60 = (*((_DWORD *)v44 + 14) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v45, v44);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v44, AppNotificationFlagsFromAppInfo, 0, &v60);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 280));
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v44 + 6)) )
        {
          v47 = *((_QWORD *)v44 + 8);
          if ( v47 )
          {
            v48 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, bool))(*(_QWORD *)v47 + 48LL))(
                    v47,
                    *(_QWORD *)v44,
                    2LL,
                    *((_QWORD *)v44 + 6),
                    *((_BYTE *)v44 + 19) == 0);
            if ( v48 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB96,
                (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v48);
          }
        }
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
      }
      v6 = *(struct IApplicationView **)(a1 + 304);
      if ( a2 == v6 )
      {
        v7 = *(struct IApplicationView **)(a1 + 328);
        if ( v7 != v6 )
        {
          if ( v6 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(a1 + 304));
            v7 = *(struct IApplicationView **)(a1 + 328);
          }
          *(_QWORD *)(a1 + 328) = v6;
          if ( v7 )
            (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        v8 = *(_QWORD *)(a1 + 320);
        v9 = *(_QWORD *)(a1 + 312);
        if ( v8 )
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        v10 = *(volatile signed __int32 **)(a1 + 344);
        *(_QWORD *)(a1 + 344) = v8;
        *(_QWORD *)(a1 + 336) = v9;
        if ( v10 )
        {
          if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
            if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
        v11 = *(_QWORD *)(a1 + 304);
        if ( v11 )
        {
          *(_QWORD *)(a1 + 304) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v69 = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v69);
        v12 = *(volatile signed __int32 **)(a1 + 320);
        *(_OWORD *)(a1 + 312) = v69;
        if ( v12 )
        {
          if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
            if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
          }
        }
      }
    }
    else if ( a3 == 2 )
    {
      v13 = *(_QWORD **)(a1 + 264);
      v14 = (__int64 *)v13[1];
      v15 = v13;
      if ( !*((_BYTE *)v14 + 25) )
      {
        do
        {
          if ( v14[4] < (unsigned __int64)a2 )
          {
            v14 = (__int64 *)v14[2];
          }
          else
          {
            v15 = v14;
            v14 = (__int64 *)*v14;
          }
        }
        while ( !*((_BYTE *)v14 + 25) );
        if ( v15 != v13 && (unsigned __int64)a2 >= v15[4] )
        {
          v16 = (volatile signed __int32 *)v15[6];
          v17 = v15[5];
          if ( v16 )
            _InterlockedIncrement(v16 + 2);
          v65[1] = (struct BroadcastDVRActiveAppInfo *)v16;
          v65[0] = (struct BroadcastDVRActiveAppInfo *)v17;
          if ( *(_BYTE *)(v17 + 20) )
            --*(_DWORD *)(a1 + 460);
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
            (__int64 **)(a1 + 264),
            (__int64 *)&v70,
            (__int64)v15);
          if ( *(_BYTE *)(v17 + 16) )
          {
            v63 = (*(_DWORD *)(v17 + 56) & 2) != 0;
            v49 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                    v18,
                    (struct BroadcastDVRActiveAppInfo *)v17);
            BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v17, v49, 0, &v63);
            BroadcastDVRTraceProvider::GameExit();
            BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
          }
          if ( a2 == *(struct IApplicationView **)(a1 + 280) )
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 280));
          if ( a2 == *(struct IApplicationView **)(a1 + 304) )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 + 328, a1 + 304);
            std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=((_QWORD *)(a1 + 336), (__int64 *)(a1 + 312));
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 304));
          }
        }
      }
    }
LABEL_39:
    if ( v65[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v65[1] + 2, 0xFFFFFFFF) == 1 )
      {
        v43 = v65[1];
        (**(void (__fastcall ***)(struct BroadcastDVRActiveAppInfo *))v65[1])(v65[1]);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v43 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(struct BroadcastDVRActiveAppInfo *))(*(_QWORD *)v65[1] + 8LL))(v65[1]);
      }
    }
    if ( a2 )
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    return;
  }
  v19 = (__int64 **)(a1 + 264);
  v20 = *(_QWORD **)(a1 + 264);
  v21 = (__int64 *)v20[1];
  v22 = v20;
  if ( !*((_BYTE *)v21 + 25) )
  {
    do
    {
      if ( v21[4] < (unsigned __int64)a2 )
      {
        v21 = (__int64 *)v21[2];
      }
      else
      {
        v22 = v21;
        v21 = (__int64 *)*v21;
      }
    }
    while ( !*((_BYTE *)v21 + 25) );
    if ( v22 != v20 && (unsigned __int64)a2 >= v22[4] )
    {
      v23 = (volatile signed __int32 *)v22[6];
      v24 = (struct BroadcastDVRActiveAppInfo *)v22[5];
      if ( v23 )
        _InterlockedIncrement(v23 + 2);
      v65[1] = (struct BroadcastDVRActiveAppInfo *)v23;
      v65[0] = v24;
      v25 = (_DWORD *)((char *)v24 + 56);
      if ( (*((_BYTE *)v24 + 56) & 1) != 0 || !*(_QWORD *)v24 )
      {
        v26 = *((_BYTE *)v24 + 16);
        BroadcastDVRComponent::EvaluateIfViewIsGame(
          (BroadcastDVRComponent *)a1,
          a2,
          (struct BroadcastDVRActiveAppInfo *)((char *)v24 + 16),
          &v59,
          &hWnd,
          &v67);
        *(_QWORD *)v24 = hWnd;
        *((_QWORD *)v24 + 1) = v67;
        if ( !*((_BYTE *)v24 + 16) && v26 )
        {
          v64[0] = (*v25 & 2) != 0;
          v50 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v27, v24);
          *((_BYTE *)v24 + 16) = 1;
          LOBYTE(v57) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v24, v50, v57, v64);
          *((_BYTE *)v24 + 16) = 0;
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        }
        *v25 &= ~4u;
        *v25 |= 4 * v59;
      }
LABEL_77:
      *v25 &= ~1u;
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      if ( v65[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v65[1] + 2);
        v24 = v65[0];
      }
      v41 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = a2;
      if ( v41 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      v42 = *(volatile signed __int32 **)(a1 + 320);
      *(struct BroadcastDVRActiveAppInfo **)(a1 + 320) = v65[1];
      *(_QWORD *)(a1 + 312) = v24;
      if ( v42 )
      {
        if ( _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
          if ( _InterlockedExchangeAdd(v42 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
        }
        v24 = v65[0];
      }
      if ( *((_BYTE *)v24 + 16) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(a1, a2, a3);
        v81 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v81);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v82, v65);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 280,
          &v81);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>((__int64)&v81);
        if ( *(_QWORD *)v24 )
        {
          v62 = (*v25 & 2) != 0;
          v55 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v54, v24);
          LOBYTE(v57) = (v56 & 2) == 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v24, v55, v57, &v62);
          if ( v62 )
            *v25 |= 2u;
        }
        if ( (*(_BYTE *)v25 & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 1);
      }
      goto LABEL_39;
    }
  }
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0LL;
  v75 = 0LL;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v71,
    &v59,
    &hWnd,
    &v67);
  v61 = 1;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v28 = operator new(0x58uLL);
  v29 = v28;
  *(_QWORD *)&v69 = v28;
  v70 = (__int64 *)v28;
  if ( v28 )
  {
    v28[2] = 1;
    v28[3] = 1;
    *(_QWORD *)v28 = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    memset_0(v28 + 4, 0, 0x48uLL);
    *((_WORD *)v29 + 16) = 0;
    *(_DWORD *)((char *)v29 + 35) = 0;
    v29[10] = 0;
    *((_QWORD *)v29 + 6) = 0LL;
    *((_QWORD *)v29 + 7) = 0LL;
    *((_QWORD *)v29 + 8) = 0LL;
    *((_QWORD *)v29 + 10) = 0LL;
    v19 = (__int64 **)(a1 + 264);
  }
  else
  {
    v29 = 0LL;
    *(_QWORD *)&v69 = 0LL;
  }
  v70 = (__int64 *)(v29 + 4);
  v65[1] = (struct BroadcastDVRActiveAppInfo *)v29;
  v24 = (struct BroadcastDVRActiveAppInfo *)(v29 + 4);
  v65[0] = (struct BroadcastDVRActiveAppInfo *)(v29 + 4);
  *((_QWORD *)v29 + 2) = hWnd;
  *((_QWORD *)v29 + 3) = v67;
  v30 = GameConfigInfo::CopyTo((GameConfigInfo *)&v71, (struct GameConfigInfo *)(v29 + 8));
  if ( v30 >= 0 )
  {
    v25 = v29 + 18;
    v31 = v29[18] & 0xFFFFFFF9 | (4 * v59);
    v29[18] = v31;
    v32 = v31 ^ ((unsigned __int8)v31 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 451))) & 0x20;
    v29[18] = v32;
    v33 = v32 ^ ((unsigned __int8)v32 ^ (unsigned __int8)(*(_BYTE *)(a1 + 452) << 6)) & 0x40;
    v29[18] = v33;
    v34 = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 449))) & 8;
    v29[18] = v34;
    v29[18] = v34 & 0xFFFFFFEF | (16 * (*(_BYTE *)(a1 + 450) & 1 | 8));
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a1 + 112LL))(a1, dwProcessId, &v61);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB13,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v35);
    if ( v61 )
      v36 = 128;
    else
      v36 = 0;
    *v25 &= ~0x80u;
    *v25 |= v36;
    v29[19] = 0;
    if ( *((_BYTE *)v29 + 32) && !WindowsIsStringEmpty(*((HSTRING *)v29 + 8)) )
    {
      v51 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                         &v84,
                         L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
      v52 = (__int64)v70;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v70 + 8);
      v53 = Windows::Foundation::ActivateInstance<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>(
              v51,
              v52 + 64);
      if ( v53 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB1D,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v53);
      v19 = (__int64 **)(a1 + 264);
      v29 = (_DWORD *)v69;
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)v29 + 8), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      hWnd,
      v67,
      *((_BYTE *)v29 + 32),
      *((_BYTE *)v29 + 33),
      v59,
      StringRawBuffer);
    v38 = v29 + 4;
    if ( *((_BYTE *)v29 + 36) )
    {
      ++*(_DWORD *)(a1 + 460);
      if ( *(_BYTE *)(a1 + 448) )
      {
        v60 = (*v25 & 2) != 0;
        LOBYTE(v58) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 32LL, v29 + 4, 0LL, v58, &v60);
        v38 = v29 + 4;
      }
    }
    v79[0] = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v38 = v29 + 4;
    }
    if ( v29 )
    {
      _InterlockedIncrement(v29 + 2);
      v24 = v65[0];
    }
    v80 = (std::_Ref_count_base *)v29;
    v79[1] = v38;
    v39 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
            v19,
            v79);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      v19,
      (__int64)v83,
      v40,
      v39 + 4,
      v39);
    if ( v80 )
      std::_Ref_count_base::_Decref(v80);
    if ( v79[0] )
      (*(void (**)(void))(*(_QWORD *)v79[0] + 16LL))();
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_77;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xB04,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v30);
  if ( string )
    WindowsDeleteString(string);
  if ( v29 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
}
