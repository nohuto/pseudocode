/*
 * XREFs of s_SendEventsToListeners @ 0x180046FF0
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x1800455C0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x1800456C0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180045740 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180047318 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x180047350 (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersi.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180086F2C (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        CGITRegistrationList *a2,
        _QWORD *a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  _QWORD *v10; // rsi
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 i; // r14
  bool v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rdi
  struct IObjectArray *v17; // rsi
  _DWORD *v18; // rax
  _DWORD *v19; // rbx
  __int64 v21; // rax
  __int64 v22; // [rsp+28h] [rbp-79h]
  __int64 v23; // [rsp+30h] [rbp-71h]
  unsigned int v24; // [rsp+38h] [rbp-69h] BYREF
  struct IObjectArray *v25; // [rsp+40h] [rbp-61h] BYREF
  __int64 v26; // [rsp+48h] [rbp-59h] BYREF
  char v27; // [rsp+50h] [rbp-51h] BYREF
  char v28; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v29[104]; // [rsp+70h] [rbp-31h] BYREF

  v10 = a3;
  v26 = 0LL;
  v12 = **a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( v12(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v26) >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
    if ( (int)CGITRegistrationList::GetCallbackArray(a2, &v25) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v25->lpVtbl->GetCount)(v25, &v24) >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v24; i = (unsigned int)(i + 1) )
      {
        v14 = 0;
        if ( a8 )
        {
          if ( a9 )
          {
            if ( v10 )
            {
              v15 = *(_QWORD *)(*v10 + 8 * i);
              if ( v15 )
              {
                LODWORD(v23) = a7;
                LODWORD(v22) = a6;
                v21 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
                        v29,
                        v15,
                        a4,
                        a5,
                        v22,
                        v23);
                v14 = (int)CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                             a9,
                             v21) >= 0;
                PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v29);
              }
            }
          }
        }
        if ( !v14 )
        {
          v16 = v26;
          if ( v26 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
          v17 = v25;
          if ( v25 )
            ((void (__fastcall *)(struct IObjectArray *))v25->lpVtbl->AddRef)(v25);
          v18 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
          v19 = v18;
          if ( v18 )
          {
            v18[3] = 1;
            *(_QWORD *)v18 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_QWORD *)v19 + 2) = 0LL;
            if ( v19 + 4 != (_DWORD *)&v27 )
            {
              *((_QWORD *)v19 + 2) = v16;
              v16 = 0LL;
            }
            *((_QWORD *)v19 + 3) = 0LL;
            if ( v19 + 6 != (_DWORD *)&v28 )
            {
              *((_QWORD *)v19 + 3) = v17;
              v17 = 0LL;
            }
            v19[8] = i;
            v19[9] = a5;
            v19[10] = a6;
            v19[11] = a7;
            *(_QWORD *)v19 = &off_180445708;
          }
          else
          {
            v19 = 0LL;
          }
          HIDWORD(v23) = 0;
          HIDWORD(v22) = HIDWORD(v19);
          SHTaskPoolQueueTask(3LL, 2LL, a1);
          if ( v19 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( v17 )
            ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          v10 = a3;
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
}
