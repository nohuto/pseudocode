/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800256B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@012@$$QEAPEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Z @ 0x1800259E8 (--$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUn.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B9B0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18009B019 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009B031 (AcquireSRWLockExclusive_0.c)
 *     CoCreateInstance_0 @ 0x18009B14B (CoCreateInstance_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::Register(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitorNotification *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK *v3; // r14
  unsigned int v6; // r15d
  PVOID Ptr; // rbx
  PVOID v8; // rax
  HRESULT v9; // edi
  char *v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  LPVOID v14; // rbx
  LPVOID v15; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF
  struct IImmersiveMonitorNotification *v17; // [rsp+80h] [rbp+50h] BYREF
  PVOID v18; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  v3 = this + 28;
  v17 = a2;
  v6 = 0;
  AcquireSRWLockExclusive_0(this + 28);
  Ptr = this[27].Ptr;
  ReleaseSRWLockExclusive_0(v3);
  if ( Ptr )
    goto LABEL_2;
  ppv = 0LL;
  v9 = CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v9 >= 0 )
  {
    AcquireSRWLockExclusive_0(v3);
    if ( !this[27].Ptr )
    {
      v14 = ppv;
      if ( ppv )
      {
        v15 = ppv;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
        v15 = this[27].Ptr;
        this[27].Ptr = v14;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
      }
    }
    ReleaseSRWLockExclusive_0(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  if ( v9 >= 0 )
  {
LABEL_2:
    v8 = this[27].Ptr;
    v15 = 0LL;
    v18 = v8;
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CGITCookieObject,IGITCookieObject,IGlobalInterfaceTable *,IUnknown * &>(
           &v15,
           &v18,
           &v17);
    if ( v9 >= 0 )
    {
      AcquireSRWLockExclusive_0(v3);
      v9 = 0;
      v10 = (char *)this[30].Ptr;
      if ( v10 != this[32].Ptr
        || (v9 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                   &this[29],
                   v10 + 1),
            v9 >= 0) )
      {
        v11 = (char *)this[29].Ptr + 8 * (__int64)this[30].Ptr++;
        if ( v11 )
        {
          v12 = (__int64)v15;
          *v11 = v15;
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        }
      }
      ReleaseSRWLockExclusive_0(v3);
      if ( v9 >= 0 )
        v6 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 32LL))(v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    if ( v9 >= 0 )
      *a3 = v6;
  }
  return (unsigned int)v9;
}
