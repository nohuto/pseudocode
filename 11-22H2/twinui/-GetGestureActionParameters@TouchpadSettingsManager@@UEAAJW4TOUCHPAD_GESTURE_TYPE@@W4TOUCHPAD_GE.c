/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x1803DDDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(__int64 a1, int a2, int a3, const char *a4)
{
  char *v4; // rsi
  const char *v5; // rax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // edi
  __int64 v10; // rbx
  _RTL_CRITICAL_SECTION *v11; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = (char *)a4;
  *(_DWORD *)a4 = 0;
  v5 = (const char *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( *((_DWORD *)v5 + 1) != a3 || *(_DWORD *)v5 != a2 )
  {
    v5 += 16;
    a4 = "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp";
    if ( v5 == "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp" )
    {
      v6 = -2147467259;
      v7 = 333LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  v9 = *((_DWORD *)v5 + 3);
  v10 = a1 + 16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    (__int64)a4);
  v11 = (_RTL_CRITICAL_SECTION *)(v10 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 16));
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(v10 + 8) + 40LL))(
         *(_QWORD *)(v10 + 8),
         v9,
         &v13);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( v6 < 0 )
  {
    v7 = 336LL;
    goto LABEL_6;
  }
  *(_DWORD *)v4 = v13;
  return 0LL;
}
