/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180021450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180026300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18005809C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B8A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z @ 0x18006C5A4 (-_EnsureCapacity@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardComp.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(CImmersiveProxyMonitor *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  unsigned __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // r15d
  __int64 v9; // r8
  unsigned int *v10; // rdx
  HRESULT (__cdecl *v11)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 *v15; // r8
  __int64 v17; // [rsp+58h] [rbp+38h] BYREF
  __int64 v18; // [rsp+60h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Start,
      0LL);
  v18 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v18) >= 0 )
  {
    v5 = (unsigned __int64)this + 8;
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v18 + 24LL))(
           v18,
           ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveProxyMonitor *)72),
           ((unsigned __int64)this + 8) & -(__int64)(this != (CImmersiveProxyMonitor *)72));
    if ( v6 < 0 )
      goto LABEL_22;
  }
  AcquireSRWLockExclusive(&SRWLock);
  v6 = CGITRegistrationList::Register((CImmersiveProxyMonitor *)((char *)this + 96), a2, (unsigned int *)&v17);
  if ( v6 >= 0 )
  {
    v6 = 0;
    v7 = *((_QWORD *)this + 19);
    v8 = v17;
    if ( v7 != *((_QWORD *)this + 21)
      || (v6 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                 (char *)this + 144,
                 v7 + 1),
          v6 >= 0) )
    {
      v9 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v9 + 1;
      v10 = (unsigned int *)(*((_QWORD *)this + 18) + 4 * v9);
      if ( v10 )
        *v10 = v8;
    }
    if ( v6 < 0 )
    {
      CGITRegistrationList::Unregister((CImmersiveProxyMonitor *)((char *)this + 96), v8);
    }
    else
    {
      v17 = 0LL;
      v11 = a2->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v11)(
        a2,
        &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v17);
      v12 = v17;
      v6 = 0;
      v13 = *((_QWORD *)this + 23);
      if ( v13 != *((_QWORD *)this + 25)
        || (v6 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                   (char *)this + 176,
                   v13 + 1),
            v6 >= 0) )
      {
        v14 = *((_QWORD *)this + 23);
        *((_QWORD *)this + 23) = v14 + 1;
        v15 = (__int64 *)(*((_QWORD *)this + 22) + 8 * v14);
        if ( v15 )
          *v15 = v12;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v6 < 0 )
  {
    v5 = (unsigned __int64)this + 8;
LABEL_22:
    if ( v18 )
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v18 + 56LL))(
        v18,
        v5 & -(__int64)(this != (CImmersiveProxyMonitor *)72));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Stop,
      0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v6;
}
