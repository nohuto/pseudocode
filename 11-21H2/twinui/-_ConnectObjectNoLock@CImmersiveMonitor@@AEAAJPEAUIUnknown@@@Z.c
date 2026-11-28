/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18004B2AC
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18004B010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180003550 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180003614 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18004F850 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAJ_K0@Z @ 0x1800679BC (-_EnsureCapacity@-$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z @ 0x180067A7C (-_EnsureCapacity@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardComp.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v6; // ebx
  int v7; // r15d
  char *Ptr; // rdx
  int *v9; // rdx
  HRESULT (__cdecl *v10)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v11; // r12
  char *v12; // rdx
  __int64 *v13; // rdx
  RTL_SRWLOCK *v15; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Start,
      *((unsigned int *)this[19].Ptr + 2));
  v16[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  v16[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v17[0] = (unsigned __int64)&this[9] & -(__int64)(this != 0LL);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
  v4 = 0LL;
  v19 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v19) < 0 )
  {
    LODWORD(v18) = 0;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v19 + 24LL))(
         v19,
         v16,
         (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  v7 = 0;
  LODWORD(v18) = 0;
  if ( v6 >= 0 )
  {
LABEL_5:
    v6 = CGITRegistrationList::Register((CGITRegistrationList *)&this[21], a2, (unsigned int *)&v18);
    v7 = v18;
    if ( v6 >= 0 )
    {
      v6 = 0;
      Ptr = (char *)this[28].Ptr;
      if ( Ptr != this[30].Ptr
        || (v6 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                   &this[27],
                   Ptr + 1),
            v6 >= 0) )
      {
        v9 = (int *)((char *)this[27].Ptr + 4 * (__int64)this[28].Ptr++);
        if ( v9 )
          *v9 = v7;
      }
      if ( v6 >= 0 )
      {
        v18 = 0LL;
        v10 = a2->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v18);
        ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v10)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          &v18);
        v11 = v18;
        v6 = 0;
        v12 = (char *)this[32].Ptr;
        if ( v12 != this[34].Ptr
          || (v6 = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                     &this[31],
                     v12 + 1),
              v6 >= 0) )
        {
          v13 = (__int64 *)((char *)this[31].Ptr + 8 * (__int64)this[32].Ptr++);
          if ( v13 )
            *v13 = v11;
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v18);
        if ( v6 >= 0 )
          goto LABEL_16;
      }
    }
  }
  if ( v19 )
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v19 + 56LL))(
      v19,
      (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  if ( v7 )
  {
    CGITRegistrationList::Unregister(this + 21, v7);
    v15 = this + 27;
    if ( this[28].Ptr )
    {
      while ( *((_DWORD *)v15->Ptr + v4) != v7 )
      {
        if ( (PVOID)++v4 >= this[28].Ptr )
          goto LABEL_16;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        v15,
        v4);
    }
  }
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Stop,
      *((unsigned int *)this[19].Ptr + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return (unsigned int)v6;
}
