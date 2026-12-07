/*
 * XREFs of _lambda_20045b0b3bc9a0c8c612018082f6611c_::operator()
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___::operator()
 * Callees:
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_GetForegroundApplicationNoLock@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplication@@@Z
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_20045b0b3bc9a0c8c612018082f6611c_::operator()(__int64 a1)
{
  CApplicationManager *v2; // rbx
  __int64 *AddressOf; // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 *v6; // rax
  CApplicationManager *v7; // rbx
  struct IObjectArray *v8; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  CApplicationManager *v10; // rbx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-28h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+50h] [rbp-18h] BYREF
  int v15; // [rsp+90h] [rbp+28h] BYREF
  struct IObjectArray *v16; // [rsp+98h] [rbp+30h] BYREF
  struct ISyncIAMEventHandler *v17; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+40h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v12 = 0LL;
  v2 = *(CApplicationManager **)a1;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf((__int64 *)&v12);
  if ( (int)CApplicationManager::_GetForegroundApplicationNoLock(v2, (struct IImmersiveApplication **)AddressOf) >= 0 )
  {
    v14[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(&v12, v14) >= 0 )
    {
      v13 = 0LL;
      v4 = v14[0];
      v5 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14[0] + 464LL);
      v6 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v13);
      v5(v4, v6);
      if ( (unsigned int)SHIsSameObject(v13, *(struct IUnknown **)(a1 + 8)) )
      {
        v16 = 0LL;
        v18 = 0LL;
        v7 = *(CApplicationManager **)a1;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
        if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(v7, 0LL, &v16) >= 0 )
        {
          v8 = v16;
          GetAt = v16->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                 v8,
                 0LL,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &v18) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v15) >= 0
            && v15 )
          {
            v17 = 0LL;
            v10 = *(CApplicationManager **)a1;
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
            if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(v10, &v17) >= 0 )
            {
              (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int, int, int))(*(_QWORD *)v17 + 24LL))(
                v17,
                v16,
                (*(_QWORD *)a1 + 248LL) & -(__int64)(*(_QWORD *)a1 != 0LL),
                v12,
                8,
                8,
                0xFFFF);
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v14);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v12);
}
