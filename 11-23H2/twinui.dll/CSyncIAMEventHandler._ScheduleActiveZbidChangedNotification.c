/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockShared_0
 *     ReleaseSRWLockShared_0
 */

void __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  RTL_SRWLOCK *v4; // rdi
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // ebp
  __int64 v11; // rsi
  int v12; // r14d
  DWORD CurrentThreadId; // r15d
  void *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18[8]; // [rsp+38h] [rbp-40h] BYREF
  int v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h]

  v20 = a2;
  v17 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockShared_0((PSRWLOCK)(a1 + 136));
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &v17,
         a1 + 144);
  ReleaseSRWLockShared_0(v4);
  if ( v8 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v19) >= 0 && v19 )
  {
    v9 = *(_QWORD *)(a1 + 120);
    v10 = *(_DWORD *)(a1 + 112);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(a1 + 120));
    }
    v11 = v17;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    }
    v12 = v19;
    CurrentThreadId = GetCurrentThreadId();
    v14 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (__int64)v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v14);
      *(_DWORD *)(v15 + 20) = v20;
      *(_DWORD *)(v15 + 16) = v10;
      *(_QWORD *)(v15 + 24) = a3;
      *(_DWORD *)(v15 + 32) = a4;
      *(_QWORD *)(v15 + 40) = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      }
      *(_DWORD *)(v15 + 48) = v12;
      *(_QWORD *)v15 = off_18043FAE8;
    }
    else
    {
      v15 = 0LL;
    }
    v18[0] = v15;
    SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId, 0LL, v15, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v18);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v16 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
