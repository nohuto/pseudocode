/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@012@$$QEAPEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockExclusive_0
 *     CoCreateInstance_0
 *     ReleaseSRWLockExclusive_0
 */

__int64 __fastcall CImmersiveMonitorManager::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  RTL_SRWLOCK *v3; // r14
  unsigned int v6; // r15d
  PVOID Ptr; // rbx
  struct IGlobalInterfaceTable *v8; // rax
  int v9; // edi
  IMalloc *v10; // r8
  PVOID v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  LPVOID v15; // rbx
  LPVOID v16; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF
  struct IUnknown *v18; // [rsp+80h] [rbp+50h] BYREF
  struct IGlobalInterfaceTable *v19; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  v3 = this + 28;
  v18 = a2;
  v6 = 0;
  AcquireSRWLockExclusive_0(this + 28);
  Ptr = this[27].Ptr;
  ReleaseSRWLockExclusive_0(v3);
  if ( Ptr )
  {
    goto LABEL_2;
  }
  ppv = 0LL;
  v9 = CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v9 >= 0 )
  {
    AcquireSRWLockExclusive_0(v3);
    if ( !this[27].Ptr )
    {
      v15 = ppv;
      if ( ppv )
      {
        v16 = ppv;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
        v16 = this[27].Ptr;
        this[27].Ptr = v15;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
      }
    }
    ReleaseSRWLockExclusive_0(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  if ( v9 >= 0 )
  {
LABEL_2:
    v8 = (struct IGlobalInterfaceTable *)this[27].Ptr;
    v16 = 0LL;
    v19 = v8;
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CGITCookieObject,IGITCookieObject,IGlobalInterfaceTable *,IUnknown * &>(
           (__int64 *)&v16,
           &v19,
           &v18);
    if ( v9 >= 0 )
    {
      AcquireSRWLockExclusive_0(v3);
      v9 = 0;
      v11 = this[30].Ptr;
      if ( v11 != this[32].Ptr
        || (v9 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                   (__int64)&this[29],
                   (unsigned __int64)v11 + 1,
                   v10),
            v9 >= 0) )
      {
        v12 = (char *)this[29].Ptr + 8 * (__int64)this[30].Ptr++;
        if ( v12 )
        {
          v13 = (__int64)v16;
          *v12 = v16;
          if ( v13 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
          }
        }
      }
      ReleaseSRWLockExclusive_0(v3);
      if ( v9 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 32LL))(v16);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    if ( v9 >= 0 )
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v9;
}
