/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180058C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180035790 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18005CF40 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  struct IUnknown *v13; // rdx
  int v14; // r13d
  unsigned int v15; // r12d
  unsigned int v16; // edi
  unsigned int v17; // r15d
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  void *v21; // rcx
  __int64 *v23; // r15
  int (__fastcall *v24)(__int64, _QWORD, GUID *, struct IUnknown **); // rbx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // [rsp+40h] [rbp-38h]
  int v28; // [rsp+44h] [rbp-34h]
  struct IUnknown *v29; // [rsp+48h] [rbp-30h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF
  __int64 v32; // [rsp+60h] [rbp-18h] BYREF
  __int64 v33[2]; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  unsigned int v36; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+58h]
  __int64 v38; // [rsp+D8h] [rbp+60h]

  v38 = a4;
  v37 = a3;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  if ( !a2 )
  {
    v14 = a7;
    v15 = a6;
    v16 = a5;
    CSyncIAMEventHandler::_HandleActivationForMonitor(a1 - 88, 0LL, a3, a4, a5, a6, a7);
    goto LABEL_20;
  }
  v36 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v36);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (int)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v13 = 0LL;
  v29 = 0LL;
  v14 = a7;
  v15 = a6;
  v16 = a5;
  if ( v7 )
  {
    v24 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v29);
    if ( v24(a2, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v29) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, struct IUnknown *, _QWORD))(*(_QWORD *)v37 + 64LL))(v37, v7, v29, 0LL);
    v13 = v29;
    if ( v29 )
    {
      CSyncIAMEventHandler::_HandleActivationForMonitor(v10 - 88, v29, v25, v26, v16, v15, v14);
      v13 = v29;
      goto LABEL_17;
    }
  }
  v17 = 0;
  v27 = 0;
  if ( !v36 )
    goto LABEL_16;
  do
  {
    v30 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 32LL))(
           a2,
           v17,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v30) >= 0 )
    {
      v18 = v30;
      if ( v15 != 7 )
      {
        if ( *(_DWORD *)(v10 + 24) != v16 )
          goto LABEL_25;
        if ( !v30 && !*(_QWORD *)(v10 + 32) )
          goto LABEL_14;
        v19 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v10 + 32);
        if ( !v19 || !v30 )
          goto LABEL_25;
        if ( v19 != (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v30 )
        {
          v33[0] = 0LL;
          v32 = 0LL;
          if ( (**v19)(v19, &GUID_00000000_0000_0000_c000_000000000046, v33) < 0 )
            goto LABEL_25;
          v28 = (**v18)(v18, &GUID_00000000_0000_0000_c000_000000000046, &v32);
          if ( v28 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33[0] + 16LL))(v33[0]);
          if ( v28 < 0 || v33[0] != v32 )
          {
LABEL_25:
            v23 = (__int64 *)(v10 + 32);
            if ( (v14 & 1) != 0 )
            {
              CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v10 - 88, v16, v18, v15);
              if ( (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v23 != v18 )
              {
                v33[0] = (__int64)v18;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v33);
                v33[0] = *v23;
                *v23 = (__int64)v18;
                Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v33);
              }
            }
            else
            {
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(v10 + 32));
            }
            *(_DWORD *)(v10 + 24) = v16;
            v17 = v27;
          }
        }
      }
    }
    v20 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v30;
    if ( v30 )
    {
      v30 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[2])(v20);
    }
LABEL_14:
    v27 = ++v17;
    v10 = a1;
  }
  while ( v17 < v36 );
  v13 = v29;
LABEL_16:
  v7 = v38;
LABEL_17:
  if ( v13 )
  {
    v29 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v13->Release)(v13);
  }
  v8 = v37;
LABEL_20:
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(v10 - 72),
         &stru_180493F78,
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
