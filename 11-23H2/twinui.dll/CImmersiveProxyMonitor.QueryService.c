/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int Service; // ebx
  _QWORD *Ptr; // rax
  __int64 v12; // rcx
  IUnknown *v13; // rcx
  void (__fastcall *v14)(RTL_SRWLOCK *, GUID *, IUnknown **); // rbx
  _QWORD *v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall ***v18)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v19)(_QWORD, GUID *, IUnknown **); // rbx
  IUnknown *v20; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  }
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService(this - 7, a2, a3, a4);
    if ( Service < 0 )
    {
      v20 = 0LL;
      AcquireSRWLockShared(&SRWLock);
      Ptr = this[2].Ptr;
      if ( Ptr )
      {
        v12 = Ptr[1];
        if ( v12 )
        {
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v12 + 16))(
                      *(_QWORD *)(v12 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v20);
        }
      }
      ReleaseSRWLockShared(&SRWLock);
      v13 = v20;
      if ( v20 )
      {
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v20->lpVtbl[10].QueryInterface)(
                    v20,
                    a2,
                    a3,
                    a4);
        v13 = v20;
      }
      if ( Service < 0 )
      {
        punk[0] = 0LL;
        v14 = (void (__fastcall *)(RTL_SRWLOCK *, GUID *, IUnknown **))*((_QWORD *)this[-13].Ptr + 4);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
        v14(this - 13, &GUID_00000000_0000_0000_c000_000000000046, punk);
        Service = IUnknown_QueryService(punk[0], a2, a3, a4);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
        v13 = v20;
      }
      if ( v13 )
      {
        v20 = 0LL;
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    v20 = 0LL;
    v16 = this[2].Ptr;
    if ( v16 )
    {
      v17 = v16[1];
      if ( v17 )
      {
        v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v17 + 16);
        v19 = **v18;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v20);
        v8 = v19(v18, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v20);
      }
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(v20, a2, a3, a4), Service < 0) )
    {
      Service = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))this[-17].Ptr)(
                  this - 17,
                  a3,
                  a4);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v20);
  }
  return (unsigned int)Service;
}
