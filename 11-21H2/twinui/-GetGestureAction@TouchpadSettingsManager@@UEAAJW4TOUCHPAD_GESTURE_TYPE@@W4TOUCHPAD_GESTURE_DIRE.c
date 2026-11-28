/*
 * XREFs of ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x1803DF310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803DF2D8 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureAction(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r11d
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  int v13; // eax
  _DWORD *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = 0;
  v16 = 0;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              16LL,
              &v16);
      if ( v10 < 0 )
      {
        v11 = 281LL;
        goto LABEL_8;
      }
      break;
    case 2:
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              17LL,
              &v16);
      if ( v10 < 0 )
      {
        v11 = 285LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      break;
    default:
      goto LABEL_15;
  }
  v4 = v16;
  if ( v16 == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(v9, a2, a3, &v17) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v17,
            &v16);
    if ( v10 < 0 )
    {
      v11 = 302LL;
      goto LABEL_8;
    }
    v13 = v16;
    goto LABEL_21;
  }
LABEL_15:
  v14 = &TouchpadSettingsManager::s_GestureSetToActionMapping;
  while ( *v14 != v4 || v14[1] != a3 )
  {
    v14 += 3;
    if ( v14 == (_DWORD *)&unk_1804EA4F8 )
      return 0LL;
  }
  v13 = v14[2];
LABEL_21:
  *a4 = v13;
  return 0LL;
}
