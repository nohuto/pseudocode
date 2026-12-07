/*
 * XREFs of s_SendEventsToListeners
 * Callers:
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z
 * Callees:
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockShared_0
 *     ReleaseSRWLockShared_0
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
        _QWORD *a9)
{
  __int64 v12; // r14
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // ebx
  bool v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rsi
  _DWORD *v19; // rax
  __int64 v20; // rbx
  void *v22; // r8
  __int64 v23; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-59h] BYREF
  __int64 v25; // [rsp+48h] [rbp-51h] BYREF
  __int64 v26; // [rsp+50h] [rbp-49h] BYREF
  __int128 v27; // [rsp+58h] [rbp-41h]
  int (__fastcall ***v28)(_QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-29h] BYREF
  int v29; // [rsp+78h] [rbp-21h]
  int v30; // [rsp+7Ch] [rbp-1Dh]
  int v31; // [rsp+80h] [rbp-19h]
  char v32; // [rsp+88h] [rbp-11h] BYREF
  char v33; // [rsp+90h] [rbp-9h] BYREF

  v12 = 0LL;
  v25 = 0LL;
  v13 = **a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( v13(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v25) >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    v23 = 0LL;
    AcquireSRWLockShared_0(a2 + 1);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
            &v23,
            (__int64)&a2[2]);
    ReleaseSRWLockShared_0(a2 + 1);
    if ( v14 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v24) >= 0 && v24 )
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
                v26 = *(_QWORD *)(*a3 + 8 * v12);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
                v27 = 0LL;
                v28 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a4;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
                v29 = a5;
                v30 = a6;
                v31 = a7;
                v15 = (int)CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                             a9,
                             (__int64)&v26,
                             v22) >= 0;
                PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)&v26);
              }
            }
          }
        }
        if ( !v15 )
        {
          v17 = v25;
          if ( v25 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
          }
          v18 = v23;
          if ( v23 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
          }
          v19 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
          v20 = (__int64)v19;
          if ( v19 )
          {
            v19[3] = 1;
            *(_QWORD *)v19 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
            *(_QWORD *)(v20 + 16) = 0LL;
            if ( (char *)(v20 + 16) != &v32 )
            {
              *(_QWORD *)(v20 + 16) = v17;
              v17 = 0LL;
            }
            *(_QWORD *)(v20 + 24) = 0LL;
            if ( (char *)(v20 + 24) != &v33 )
            {
              *(_QWORD *)(v20 + 24) = v18;
              v18 = 0LL;
            }
            *(_DWORD *)(v20 + 32) = v12;
            *(_DWORD *)(v20 + 36) = a5;
            *(_DWORD *)(v20 + 40) = a6;
            *(_DWORD *)(v20 + 44) = a7;
            *(_QWORD *)v20 = off_18043F8B8;
          }
          else
          {
            v20 = 0LL;
          }
          SHTaskPoolQueueTask(3LL, 2LL, a1, 0LL, v20, 0LL);
          if ( v20 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          if ( v18 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          if ( v17 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < v24 );
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
}
