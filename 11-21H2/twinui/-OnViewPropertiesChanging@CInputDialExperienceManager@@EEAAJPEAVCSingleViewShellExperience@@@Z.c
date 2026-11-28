/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802745E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075374 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18023C628 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027105C (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180276474 (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r15d
  int v5; // r12d
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, GUID *, int *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  const char *v14; // r9
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // edx
  int v18; // eax
  int v19; // eax
  int v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  HMONITOR hMonitor; // [rsp+40h] [rbp-C0h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v25[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"OnViewPropertiesChangingActivity");
  v25[0] = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v25);
  v4 = (int)*((float *)a2 + 11);
  v5 = (int)*((float *)a2 + 12);
  if ( *((_BYTE *)this + 268) )
  {
    hMonitor = 0LL;
    v22 = 0LL;
    v6 = *((_QWORD *)this + 35);
    v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
    v8 = v7(v6, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v22);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33A,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_12:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
      goto LABEL_21;
    }
    *(_QWORD *)v21 = 0LL;
    v10 = v22;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v22 + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v21);
    v12 = v11(v10, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v21);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 828LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_11:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v21);
      goto LABEL_12;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**(_QWORD **)v21 + 40LL))(*(_QWORD *)v21, &hMonitor);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 829LL;
      goto LABEL_8;
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(hMonitor, &mi) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x341,
                    (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v14);
      goto LABEL_11;
    }
    *((_DWORD *)this + 68) = (mi.rcMonitor.left + mi.rcMonitor.right) / 2 - v4 / 2;
    *((_DWORD *)this + 69) = (mi.rcMonitor.top + mi.rcMonitor.bottom) / 2 - v5 / 2;
    *((_BYTE *)this + 268) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v21);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
  }
  v15 = *((_DWORD *)this + 68);
  *((_DWORD *)this + 85) = v15;
  v16 = *((_DWORD *)this + 69);
  *((_DWORD *)this + 86) = v16;
  *((_DWORD *)this + 87) = v4 + v15;
  *((_DWORD *)this + 88) = v16 + v5;
  if ( !IsRectEmpty((const RECT *)((char *)this + 356)) )
  {
    v18 = *((_DWORD *)this + 90);
    if ( *((_DWORD *)this + 88) > v18 )
      *((_DWORD *)this + 88) = v18;
  }
  if ( *((_QWORD *)a2 + 3)
    && (v19 = CSingleViewShellExperience::SetPosition(a2, (const struct tagRECT *)((char *)this + 340)),
        LastError = v19,
        v19 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x358,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v25,
      v17);
    LastError = 0;
  }
LABEL_21:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v25);
  return LastError;
}
