/*
 * XREFs of ?GetGestureSetting@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180117580
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadSettingsManager::GetGestureSetting(__int64 a1, int a2, _DWORD *a3, __int64 a4)
{
  int v5; // edi
  int v6; // edx
  __int64 v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rbp
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  _RTL_CRITICAL_SECTION *v12; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  *a3 = 0;
  v15 = 0;
  if ( !a2 )
    goto LABEL_14;
  v6 = a2 - 1;
  if ( !v6 )
  {
    v11 = a1 + 16;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      (char)a3,
      a4);
    v12 = (_RTL_CRITICAL_SECTION *)(v11 + 16);
    EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 16));
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v11 + 8) + 40LL))(
           *(_QWORD *)(v11 + 8),
           17LL,
           &v15);
    if ( v12 )
      LeaveCriticalSection(v12);
    if ( v9 < 0 )
    {
      v10 = 165LL;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  if ( v6 == 1 )
  {
    v7 = a1 + 16;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      (char)a3,
      a4);
    v8 = (_RTL_CRITICAL_SECTION *)(v7 + 16);
    EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 16));
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v7 + 8) + 40LL))(
           *(_QWORD *)(v7 + 8),
           18LL,
           &v15);
    if ( v8 )
      LeaveCriticalSection(v8);
    if ( v9 < 0 )
    {
      v10 = 169LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
LABEL_13:
    v5 = v15;
  }
LABEL_14:
  *a3 = v5;
  return 0LL;
}
