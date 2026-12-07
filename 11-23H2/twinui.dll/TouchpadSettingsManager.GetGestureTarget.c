/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, __int64 a3, int *a4)
{
  int v5; // r14d
  int v8; // r10d
  int v9; // edx
  __int64 v10; // rbx
  _RTL_CRITICAL_SECTION *v11; // rsi
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rbx
  _RTL_CRITICAL_SECTION *v15; // rsi
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // rdi
  char *v19; // rax
  GUID v20; // xmm0
  char *v21; // rax
  __int64 v22; // rax
  _RTL_CRITICAL_SECTION *v23; // rsi
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, GUID *, GUID *, __int64 *); // rbx
  __int64 v27; // rcx
  int v28; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-38h]
  __int64 v32; // [rsp+50h] [rbp-30h]
  GUID v33; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v5 = a3;
  *(_QWORD *)a4 = 0LL;
  v29 = 0LL;
  v8 = 0;
  v28 = 0;
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        goto LABEL_13;
      }
      v10 = a1 + 16;
      v31 = a1 + 16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      v11 = (_RTL_CRITICAL_SECTION *)(v10 + 16);
      v32 = v10 + 16;
      EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 16));
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v10 + 8) + 40LL))(
              *(_QWORD *)(v10 + 8),
              18LL,
              &v28);
      if ( v11 )
      {
        LeaveCriticalSection(v11);
      }
      if ( v12 < 0 )
      {
        v13 = 196LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        return (unsigned int)v12;
      }
    }
    else
    {
      v14 = a1 + 16;
      v31 = a1 + 16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      v15 = (_RTL_CRITICAL_SECTION *)(v14 + 16);
      v32 = v14 + 16;
      EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 16));
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v14 + 8) + 40LL))(
              *(_QWORD *)(v14 + 8),
              17LL,
              &v28);
      if ( v15 )
      {
        LeaveCriticalSection(v15);
      }
      if ( v12 < 0 )
      {
        v13 = 192LL;
        goto LABEL_38;
      }
    }
    v8 = v28;
  }
LABEL_13:
  if ( v8 == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, v5, &v30) )
    {
      v12 = -2147467259;
      v13 = 214LL;
      goto LABEL_38;
    }
    v18 = a1 + 16;
    v31 = a1 + 16;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v16,
      v17);
    v32 = a1 + 32;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v30,
            &v28);
    if ( a1 != -32 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    }
    if ( v12 < 0 )
    {
      v13 = 215LL;
      goto LABEL_38;
    }
    v19 = (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( v28 != *(_DWORD *)v19 )
    {
      v19 += 24;
      if ( v19 == (char *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        v20 = *(GUID *)&SID_TouchpadActionsGestureHandler.Revision;
        goto LABEL_31;
      }
    }
    v20 = *(GUID *)(v19 + 4);
  }
  else
  {
    v21 = (char *)&TouchpadSettingsManager::s_GestureSetToSIDMapping;
    while ( *(_DWORD *)v21 != v8 || *((_DWORD *)v21 + 1) != v5 )
    {
      v21 += 28;
      if ( v21 == (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping )
      {
        v20 = GUID_NULL;
        goto LABEL_30;
      }
    }
    v20 = *(GUID *)(v21 + 8);
LABEL_30:
    v18 = a1 + 16;
  }
LABEL_31:
  v33 = v20;
  v22 = *(_QWORD *)&v20.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v20.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v22 = *(_QWORD *)v33.Data4 - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v22 )
  {
    v31 = v18;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v23 = (_RTL_CRITICAL_SECTION *)(v18 + 16);
    v32 = v18 + 16;
    EnterCriticalSection((LPCRITICAL_SECTION)(v18 + 16));
    v24 = *(_QWORD *)v18;
    v25 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v12 = v25(v24, &v33, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &v29);
    if ( v23 )
    {
      LeaveCriticalSection(v23);
    }
    if ( v12 < 0 )
    {
      v13 = 227LL;
      goto LABEL_38;
    }
    v27 = v29;
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
      v27 = v29;
    }
    *(_QWORD *)a4 = v27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return 0LL;
}
