/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 *     WPP_SF_SS
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        struct ILockScreenApplicationManager *a1,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned __int16 *v7; // r12
  unsigned __int64 v9; // rbx
  int AppOrder; // edi
  void *v11; // r8
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  unsigned __int16 *v14; // r14
  int RegisteredAppsForPackage; // eax
  unsigned int v16; // r13d
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int16 **v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdi
  int RegisteredTypesForApp; // eax
  __int64 v23; // rcx
  enum LOCK_SCREEN_APPLICATION_CAPABILITIES *v25; // [rsp+28h] [rbp-51h]
  unsigned __int16 *v26; // [rsp+30h] [rbp-49h]
  unsigned int v27; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v29; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  __int64 v34; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v28 = 2;
  v27 = 2;
  v9 = 0LL;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a2,
               (const enum LSAF_FLYOUT_TYPE *)&v27,
               a3,
               a4,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v28,
               a5,
               1,
               (enum LSAF_SELECTION_TYPE *)&v29,
               (unsigned __int16 **)&pv);
  if ( AppOrder < 0 )
  {
    return (unsigned int)AppOrder;
  }
  v12 = 0LL;
  v13 = 0LL;
  v27 = a7;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( !v29 )
  {
    goto LABEL_49;
  }
  if ( v29 == 1 || v29 == 2 )
  {
    v14 = (unsigned __int16 *)pv;
    AppOrder = -2147023673;
    goto LABEL_53;
  }
  if ( v29 != 3 )
  {
    if ( v29 == 4 )
    {
      v14 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_SS(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)v11, (const wchar_t *)pv, a5);
      }
      RegisteredAppsForPackage = GetRegisteredAppsForPackage(
                                   a1,
                                   v14,
                                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v31);
      v13 = v32;
      AppOrder = RegisteredAppsForPackage;
      v12 = v31;
      if ( RegisteredAppsForPackage >= 0 )
      {
        v16 = 0;
        while ( v27 == -1 )
        {
          if ( v16 >= v13 )
          {
            goto LABEL_29;
          }
          if ( (GetRegisteredTypesForApp(*(_QWORD *)(v12 + 8LL * v16)) & 2) != 0 )
          {
            AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(
                         v17,
                         2u,
                         0LL,
                         *(_QWORD *)(v12 + 8LL * v16),
                         &v27);
          }
          ++v16;
          if ( AppOrder < 0 )
          {
            goto LABEL_17;
          }
        }
        goto LABEL_30;
      }
      goto LABEL_17;
    }
LABEL_49:
    v14 = (unsigned __int16 *)pv;
    AppOrder = -2147418113;
LABEL_50:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids, AppOrder);
    }
    goto LABEL_53;
  }
  v14 = (unsigned __int16 *)pv;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_SS(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)v11, (const wchar_t *)pv, a5);
  }
  v18 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)&v31,
          1uLL,
          v11);
  v12 = v31;
  AppOrder = v18;
  v13 = v32;
  if ( v18 >= 0 )
  {
    v13 = v32 + 1;
    v32 = v13;
    v19 = (unsigned __int16 **)(v31 - 8 + 8 * v13);
    if ( v19 )
    {
      *v19 = v14;
    }
    if ( v27 == -1 && (GetRegisteredTypesForApp((__int64)v14) & 2) != 0 )
    {
      AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v20, 2u, 0LL, (__int64)v14, &v27);
    }
    v14 = 0LL;
LABEL_29:
    if ( AppOrder >= 0 )
    {
LABEL_30:
      v28 = 0;
      if ( v13 )
      {
        v21 = 0LL;
        do
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            WPP_SF_S(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
              *(const wchar_t **)(v12 + 8 * v21));
          }
          (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
            a1,
            1LL,
            0LL,
            *(_QWORD *)(v12 + 8 * v21),
            -1,
            1);
          (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
            a1,
            2LL,
            0LL,
            *(_QWORD *)(v12 + 8 * v21),
            -1,
            1);
          v21 = ++v28;
        }
        while ( v28 < v13 );
        v7 = a5;
      }
      RegisteredTypesForApp = GetRegisteredTypesForApp((__int64)v7);
      v23 = *(_QWORD *)a1;
      v29 = RegisteredTypesForApp;
      AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, unsigned __int16 *, unsigned int, _DWORD))(v23 + 32))(
                   a1,
                   a6,
                   0LL,
                   v7,
                   v27,
                   0);
      if ( AppOrder < 0
        || (a6 == 1 || a6 == 16)
        && (v29 & 2) == 0
        && (AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, unsigned __int16 *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                         a1,
                         2LL,
                         0LL,
                         v7,
                         -1,
                         0),
            AppOrder < 0) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          LODWORD(v26) = AppOrder;
          LODWORD(v25) = v27;
          WPP_SF_Sdd(WPP_GLOBAL_Control->Logger, 0xEu, &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids, v7, v25, v26);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(v25) = v27;
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids, v7, v25);
      }
      goto LABEL_53;
    }
  }
LABEL_17:
  if ( AppOrder != -2147023673 )
  {
    goto LABEL_50;
  }
LABEL_53:
  CoTaskMemFree(v14);
  if ( v13 )
  {
    do
    {
      CoTaskMemFree(*(LPVOID *)(v12 + 8 * v9++));
    }
    while ( v9 < v13 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  return (unsigned int)AppOrder;
}
