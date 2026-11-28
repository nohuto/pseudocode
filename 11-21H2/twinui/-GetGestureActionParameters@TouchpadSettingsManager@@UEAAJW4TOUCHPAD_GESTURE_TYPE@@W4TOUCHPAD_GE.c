/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x1803DF4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(__int64 a1, int a2, int a3, _DWORD *a4)
{
  const char *v4; // r11
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = (const char *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( *((_DWORD *)v4 + 1) != a3 || *(_DWORD *)v4 != a2 )
  {
    v4 += 16;
    if ( v4 == "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp" )
    {
      v6 = -2147467259;
      v7 = 325LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
         *(_QWORD *)(a1 + 24),
         *((unsigned int *)v4 + 3),
         &v10);
  if ( v6 < 0 )
  {
    v7 = 328LL;
    goto LABEL_6;
  }
  *a4 = v10;
  return 0LL;
}
