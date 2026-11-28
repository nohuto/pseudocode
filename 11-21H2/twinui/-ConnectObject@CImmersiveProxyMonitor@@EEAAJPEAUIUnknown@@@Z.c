/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18008AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180003614 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18004F850 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAJ_K0@Z @ 0x1800679BC (-_EnsureCapacity@-$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z @ 0x180067A7C (-_EnsureCapacity@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardComp.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  unsigned __int64 v5; // rdi
  int v6; // ebx
  void *v7; // r8
  PVOID Ptr; // rdx
  int v9; // r15d
  int *v10; // rdx
  HRESULT (__cdecl *v11)(IUnknown *__hidden, const IID *, void **); // rbx
  void *v12; // r8
  __int64 v13; // r14
  PVOID v14; // rdx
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
    v5 = (unsigned __int64)&this[1];
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v18 + 24LL))(
           v18,
           (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72),
           (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
    if ( v6 < 0 )
      goto LABEL_22;
  }
  AcquireSRWLockExclusive(&SRWLock);
  v6 = CGITRegistrationList::Register(this + 12, a2, (unsigned int *)&v17);
  if ( v6 >= 0 )
  {
    v6 = 0;
    Ptr = this[19].Ptr;
    v9 = v17;
    if ( Ptr != this[21].Ptr
      || (v6 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                 (__int64)&this[18],
                 (unsigned __int64)Ptr + 1,
                 v7),
          v6 >= 0) )
    {
      v10 = (int *)((char *)this[18].Ptr + 4 * (__int64)this[19].Ptr++);
      if ( v10 )
        *v10 = v9;
    }
    if ( v6 < 0 )
    {
      CGITRegistrationList::Unregister(this + 12, v9);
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
      v13 = v17;
      v6 = 0;
      v14 = this[23].Ptr;
      if ( v14 != this[25].Ptr
        || (v6 = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                   (__int64)&this[22],
                   (unsigned __int64)v14 + 1,
                   v12),
            v6 >= 0) )
      {
        v15 = (__int64 *)((char *)this[22].Ptr + 8 * (__int64)this[23].Ptr++);
        if ( v15 )
          *v15 = v13;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v6 < 0 )
  {
    v5 = (unsigned __int64)&this[1];
LABEL_22:
    if ( v18 )
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v18 + 56LL))(
        v18,
        v5 & -(__int64)(this != (RTL_SRWLOCK *)72));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Stop,
      0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v6;
}
