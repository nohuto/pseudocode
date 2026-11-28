/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010F050
 * Callers:
 *     ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180125370 (-Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F71D8 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180108E54 (--1-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AFA0 (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180110C58 (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111038 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this,
        HWND a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[4]; // [rsp+30h] [rbp-168h] BYREF
  int v9; // [rsp+50h] [rbp-148h]
  int *v10; // [rsp+58h] [rbp-140h]
  int *v11; // [rsp+60h] [rbp-138h]
  int v12; // [rsp+68h] [rbp-130h] BYREF
  char v13; // [rsp+6Ch] [rbp-12Ch]
  int v14; // [rsp+90h] [rbp-108h] BYREF
  const char *v15; // [rsp+98h] [rbp-100h]
  __int64 v16; // [rsp+A0h] [rbp-F8h]
  char v17; // [rsp+A8h] [rbp-F0h]
  int v18; // [rsp+B0h] [rbp-E8h]
  int v19; // [rsp+B4h] [rbp-E4h]
  _QWORD v20[20]; // [rsp+B8h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+158h] [rbp-40h]
  __int64 v22; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v4 = *((_QWORD *)this + 11);
  v8[1] = 0LL;
  v8[2] = v8;
  v8[3] = 0LL;
  v9 = 0;
  v10 = &v14;
  v11 = &v12;
  v12 = 0;
  v13 = 0;
  v17 = 0;
  v14 = 0;
  v15 = "LaunchCplByExecutableActivity";
  v16 = 0LL;
  v18 = 1;
  v19 = 0;
  v20[19] = 0LL;
  memset_0(v20, 0, 0x98uLL);
  v21 = 0LL;
  v22 = 0LL;
  v8[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByExecutableActivity::StartActivity(
    (HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v8,
    *(const unsigned __int16 **)(v4 + 32),
    *(const unsigned __int16 **)(v4 + 40));
  AllowSetForegroundWindow(0xFFFFFFFF);
  v5 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    v8[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBBD,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      (const char *)(unsigned int)v5);
    v8[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v8);
    return v6;
  }
}
