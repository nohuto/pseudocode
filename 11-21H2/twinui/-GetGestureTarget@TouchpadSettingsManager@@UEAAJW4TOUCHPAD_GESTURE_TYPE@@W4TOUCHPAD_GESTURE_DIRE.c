/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1803DF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803DF2D8 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, int a3, __int64 *a4)
{
  unsigned int v8; // esi
  int v9; // r10d
  int v10; // edx
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  GUID v14; // xmm0
  __int64 v15; // r9
  char *v16; // rax
  char *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, GUID *, GUID *, __int64 *); // rbx
  __int64 v21; // rax
  int v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v25[4]; // [rsp+40h] [rbp-30h] BYREF
  GUID v26; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v8 = 0;
  *a4 = 0LL;
  v24 = 0LL;
  v9 = 0;
  v23 = 0;
  if ( a2 )
  {
    v10 = a2 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        goto LABEL_9;
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              17LL,
              &v23);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 188LL;
LABEL_30:
        v15 = (unsigned int)v11;
        goto LABEL_31;
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              16LL,
              &v23);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 184LL;
        goto LABEL_30;
      }
    }
    v9 = v23;
  }
LABEL_9:
  v14 = GUID_NULL;
  v26 = GUID_NULL;
  if ( v9 == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, v25) )
    {
      v12 = -2147467259;
      v15 = 2147500037LL;
      v13 = 206LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)v15);
LABEL_35:
      v8 = v12;
      goto LABEL_36;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v25[0],
            &v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 207LL;
      goto LABEL_30;
    }
    v16 = (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( v23 != *(_DWORD *)v16 )
    {
      v16 += 24;
      if ( v16 == (char *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        v14 = *(GUID *)&SID_TouchpadActionsGestureHandler.Revision;
        goto LABEL_25;
      }
    }
    v14 = *(GUID *)(v16 + 4);
  }
  else
  {
    v17 = (char *)&TouchpadSettingsManager::s_GestureSetToSIDMapping;
    while ( *(_DWORD *)v17 != v9 || *((_DWORD *)v17 + 1) != a3 )
    {
      v17 += 28;
      if ( v17 == (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping )
        goto LABEL_25;
    }
    v14 = *(GUID *)(v17 + 8);
  }
LABEL_25:
  v26 = v14;
  v18 = *(_QWORD *)&v14.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v14.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v18 = *(_QWORD *)v26.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v18 )
  {
    v19 = *(_QWORD *)(a1 + 16);
    v20 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v11 = v20(v19, &v26, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &v24);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v21 = v24;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        v21 = v24;
      }
      *a4 = v21;
      v12 = 0;
      goto LABEL_35;
    }
    v13 = 219LL;
    goto LABEL_30;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v8;
}
