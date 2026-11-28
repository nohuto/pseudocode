/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800242B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180021884 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180033094 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  struct IUnknown *v13; // rdx
  int v14; // r13d
  unsigned int v15; // r15d
  unsigned int v16; // esi
  unsigned int v17; // ecx
  __int64 v18; // r14
  struct IUnknown *v19; // rbx
  struct IUnknown **v20; // rdi
  void *v21; // rcx
  int (__fastcall *v23)(__int64, _QWORD, GUID *, struct IUnknown **); // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-58h]
  unsigned int v27; // [rsp+40h] [rbp-38h]
  struct IUnknown *v28; // [rsp+48h] [rbp-30h] BYREF
  struct IUnknown *v29; // [rsp+50h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF
  __int64 v31[3]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  unsigned int v34; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v35; // [rsp+D0h] [rbp+58h]
  __int64 v36; // [rsp+D8h] [rbp+60h]

  v36 = a4;
  v35 = a3;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  if ( a2 )
  {
    v34 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v34);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v11,
        v26);
      return v12;
    }
    v13 = 0LL;
    v28 = 0LL;
    v14 = a7;
    v15 = a6;
    v16 = a5;
    if ( v7 )
    {
      v23 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v28);
      if ( v23(a2, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v28) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, struct IUnknown *, _QWORD))(*(_QWORD *)v35 + 64LL))(v35, v7, v28, 0LL);
      v13 = v28;
      if ( v28 )
      {
        CSyncIAMEventHandler::_HandleActivationForMonitor(v10 - 88, v28, v24, v25, v16, v15, v14);
LABEL_15:
        v13 = v28;
        goto LABEL_16;
      }
    }
    v17 = 0;
    v27 = 0;
    if ( !v34 )
    {
LABEL_16:
      if ( v13 )
      {
        v28 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v13->Release)(v13);
      }
      v8 = v35;
      goto LABEL_19;
    }
    while ( 1 )
    {
      v29 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(
             a2,
             v17,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v29) < 0 )
        goto LABEL_10;
      v18 = v10 - 88;
      v19 = v29;
      if ( v15 != 7 )
        break;
LABEL_11:
      if ( v19 )
      {
        v29 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v19->Release)(v19);
      }
      v17 = v27 + 1;
      v27 = v17;
      v10 = a1;
      if ( v17 >= v34 )
      {
        v7 = v36;
        goto LABEL_15;
      }
    }
    if ( *(_DWORD *)(v18 + 112) == v16 )
    {
      v20 = (struct IUnknown **)(v18 + 120);
      if ( !v29 && !*v20 )
        goto LABEL_11;
      if ( (unsigned int)SHIsSameObject(*v20, v29) )
        goto LABEL_10;
    }
    else
    {
      v20 = (struct IUnknown **)(v10 + 32);
    }
    if ( (v14 & 1) != 0 )
    {
      CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v18, v16, v19, v15);
      if ( *v20 != v19 )
      {
        v31[0] = (__int64)v19;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
        v31[0] = (__int64)*v20;
        *v20 = v19;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v31);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v20);
    }
    *(_DWORD *)(v18 + 112) = v16;
LABEL_10:
    v19 = v29;
    goto LABEL_11;
  }
  v14 = a7;
  v15 = a6;
  v16 = a5;
  CSyncIAMEventHandler::_HandleActivationForMonitor(a1 - 88, 0LL, a3, a4, a5, a6, a7);
LABEL_19:
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(v10 - 72),
         &stru_180492F48,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64, __int64, __int64, unsigned int, unsigned int, int))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2,
      v8,
      v7,
      v16,
      v15,
      v14);
  v21 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0LL;
}
