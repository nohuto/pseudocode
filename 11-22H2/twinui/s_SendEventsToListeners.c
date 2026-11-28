/*
 * XREFs of s_SendEventsToListeners @ 0x1800320C4
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18003A830 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18003A8B0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180058DD0 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180025C40 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180034E60 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180073D68 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009B049 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009B085 (AcquireSRWLockShared_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v12; // r14
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // ebx
  bool v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rsi
  _DWORD *v19; // rax
  _DWORD *v20; // rbx
  __int64 v22; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-59h] BYREF
  __int64 v24; // [rsp+48h] [rbp-51h] BYREF
  __int64 v25; // [rsp+50h] [rbp-49h] BYREF
  __int128 v26; // [rsp+58h] [rbp-41h]
  int (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-29h] BYREF
  int v28; // [rsp+78h] [rbp-21h]
  int v29; // [rsp+7Ch] [rbp-1Dh]
  int v30; // [rsp+80h] [rbp-19h]
  char v31; // [rsp+88h] [rbp-11h] BYREF
  char v32; // [rsp+90h] [rbp-9h] BYREF

  v12 = 0LL;
  v24 = 0LL;
  v13 = **a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v13(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v24) >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
    v22 = 0LL;
    AcquireSRWLockShared_0(a2 + 1);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
            &v22,
            (__int64)&a2[2]);
    ReleaseSRWLockShared_0(a2 + 1);
    if ( v14 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v23) >= 0 && v23 )
    {
      do
      {
        v15 = 0;
        if ( a8 )
        {
          if ( a9 )
          {
            if ( a3 )
            {
              v16 = *(_QWORD *)(*a3 + 8 * v12);
              if ( v16 )
              {
                v25 = *(_QWORD *)(*a3 + 8 * v12);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
                v26 = 0LL;
                v27 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a4;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
                v28 = a5;
                v29 = a6;
                v30 = a7;
                v15 = (int)CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                             a9,
                             &v25) >= 0;
                PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)&v25);
              }
            }
          }
        }
        if ( !v15 )
        {
          v17 = v24;
          if ( v24 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
          v18 = v22;
          if ( v22 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          v19 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
          v20 = v19;
          if ( v19 )
          {
            v19[3] = 1;
            *(_QWORD *)v19 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_QWORD *)v20 + 2) = 0LL;
            if ( v20 + 4 != (_DWORD *)&v31 )
            {
              *((_QWORD *)v20 + 2) = v17;
              v17 = 0LL;
            }
            *((_QWORD *)v20 + 3) = 0LL;
            if ( v20 + 6 != (_DWORD *)&v32 )
            {
              *((_QWORD *)v20 + 3) = v18;
              v18 = 0LL;
            }
            v20[8] = v12;
            v20[9] = a5;
            v20[10] = a6;
            v20[11] = a7;
            *(_QWORD *)v20 = &off_1804408B8;
          }
          else
          {
            v20 = 0LL;
          }
          SHTaskPoolQueueTask(3LL, 2LL, a1);
          if ( v20 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          if ( v17 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < v23 );
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
}
