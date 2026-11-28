/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180051600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C470 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        CImmersiveProxyMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v13)(_QWORD, GUID *, IUnknown **); // rbx
  HRESULT Service; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  IUnknown *v18; // rcx
  void (__fastcall *v19)(char *, GUID *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *v21[2]; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this - 56), a2, a3, a4);
    if ( Service < 0 )
    {
      punk = 0LL;
      AcquireSRWLockShared(&SRWLock);
      v16 = *((_QWORD *)this + 2);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 8);
        if ( v17 )
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v17 + 16))(
                      *(_QWORD *)(v17 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &punk);
      }
      ReleaseSRWLockShared(&SRWLock);
      v18 = punk;
      if ( punk )
      {
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))punk->__vftable[10].QueryInterface)(
                    punk,
                    a2,
                    a3,
                    a4);
        v18 = punk;
      }
      if ( Service < 0 )
      {
        v21[0] = 0LL;
        v19 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 13) + 32LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
        v19((char *)this - 104, &GUID_00000000_0000_0000_c000_000000000046, v21);
        Service = IUnknown_QueryService(v21[0], a2, a3, a4);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
        v18 = punk;
      }
      if ( v18 )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v18->Release)(v18);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    punk = 0LL;
    v10 = *((_QWORD *)this + 2);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
      {
        v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v11 + 16);
        v13 = **v12;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
        v8 = v13(v12, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &punk);
      }
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(punk, a2, a3, a4), Service < 0) )
      Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 17))(
                  (char *)this - 136,
                  a3,
                  a4);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)Service;
}
