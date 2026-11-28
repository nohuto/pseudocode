/*
 * XREFs of ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x1803DDED0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803DDB14 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureStartSwipeThreshold(__int64 a1, int a2, int a3, int *a4)
{
  int v8; // r11d
  __int64 v9; // rbx
  _RTL_CRITICAL_SECTION *v10; // r15
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // r15
  char v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // eax
  _DWORD *v20; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v22; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0;
  v8 = 0;
  v22 = 0;
  switch ( a2 )
  {
    case 0:
      *a4 = 250;
      return 0LL;
    case 1:
      v13 = a1 + 16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        a3,
        (__int64)a4);
      v14 = (_RTL_CRITICAL_SECTION *)(v13 + 16);
      EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 16));
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v13 + 8) + 40LL))(
              *(_QWORD *)(v13 + 8),
              17LL,
              &v22);
      if ( v14 )
        LeaveCriticalSection(v14);
      if ( v11 < 0 )
      {
        v12 = 241LL;
        goto LABEL_12;
      }
      goto LABEL_13;
    case 2:
      v9 = a1 + 16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        a3,
        (__int64)a4);
      v10 = (_RTL_CRITICAL_SECTION *)(v9 + 16);
      EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 16));
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v9 + 8) + 40LL))(
              *(_QWORD *)(v9 + 8),
              18LL,
              &v22);
      if ( v10 )
        LeaveCriticalSection(v10);
      if ( v11 < 0 )
      {
        v12 = 245LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
LABEL_13:
      v8 = v22;
      break;
  }
  if ( v8 == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, &v23) )
    {
      v11 = -2147467259;
      v12 = 262LL;
      goto LABEL_12;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v16,
      v17);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v23,
            &v22);
    if ( a1 != -32 )
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( v11 < 0 )
    {
      v12 = 263LL;
      goto LABEL_12;
    }
    v18 = &TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( v22 != *v18 )
    {
      v18 += 6;
      if ( v18 == (_DWORD *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        v19 = 500;
        goto LABEL_32;
      }
    }
    v19 = v18[5];
  }
  else
  {
    v20 = &TouchpadSettingsManager::s_GestureSetToSIDMapping;
    while ( *v20 != v8 || v20[1] != a3 )
    {
      v20 += 7;
      if ( v20 == (_DWORD *)&TouchpadSettingsManager::s_GestureActionToSIDMapping )
        return 0LL;
    }
    v19 = v20[6];
  }
LABEL_32:
  *a4 = v19;
  return 0LL;
}
