/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  unsigned __int64 v5; // rdi
  int v6; // ebx
  IMalloc *v7; // r8
  PVOID Ptr; // rdx
  int v9; // r15d
  PVOID v10; // r8
  int *v11; // rdx
  HRESULT (__cdecl *v12)(IUnknown *, const IID *const, void **); // rbx
  IMalloc *v13; // r8
  __int64 v14; // r14
  PVOID v15; // rdx
  PVOID v16; // rdx
  __int64 *v17; // r8
  __int64 v19; // [rsp+58h] [rbp+38h] BYREF
  __int64 v20; // [rsp+60h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Start, 0LL);
  }
  v20 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v20) >= 0 )
  {
    v5 = (unsigned __int64)&this[1];
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v20 + 24LL))(
           v20,
           (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72),
           (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
    if ( v6 < 0 )
    {
      goto LABEL_22;
    }
  }
  AcquireSRWLockExclusive(&SRWLock);
  v6 = CGITRegistrationList::Register(this + 12, a2, (unsigned int *)&v19);
  if ( v6 >= 0 )
  {
    v6 = 0;
    Ptr = this[19].Ptr;
    v9 = v19;
    if ( Ptr != this[21].Ptr
      || (v6 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                 (__int64)&this[18],
                 (unsigned __int64)Ptr + 1,
                 v7),
          v6 >= 0) )
    {
      v10 = this[19].Ptr;
      this[19].Ptr = (char *)v10 + 1;
      v11 = (int *)((char *)this[18].Ptr + 4 * (_QWORD)v10);
      if ( v11 )
      {
        *v11 = v9;
      }
    }
    if ( v6 < 0 )
    {
      CGITRegistrationList::Unregister(this + 12, v9);
    }
    else
    {
      v19 = 0LL;
      v12 = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v19);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v12)(
        a2,
        &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v19);
      v14 = v19;
      v6 = 0;
      v15 = this[23].Ptr;
      if ( v15 != this[25].Ptr
        || (v6 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                   (__int64)&this[22],
                   (unsigned __int64)v15 + 1,
                   v13),
            v6 >= 0) )
      {
        v16 = this[23].Ptr;
        this[23].Ptr = (char *)v16 + 1;
        v17 = (__int64 *)((char *)this[22].Ptr + 8 * (_QWORD)v16);
        if ( v17 )
        {
          *v17 = v14;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v19);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v6 < 0 )
  {
    v5 = (unsigned __int64)&this[1];
LABEL_22:
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v20 + 56LL))(
        v20,
        v5 & -(__int64)(this != (RTL_SRWLOCK *)72));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v6;
}
