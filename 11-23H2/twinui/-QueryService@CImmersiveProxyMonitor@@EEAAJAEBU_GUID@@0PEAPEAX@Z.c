/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180026880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800506F0 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  HRESULT Service; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  IUnknown *v13; // rcx
  void (__fastcall *v14)(char *, GUID *, IUnknown **); // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall ***v18)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v19)(_QWORD, GUID *, IUnknown **); // rbx
  IUnknown *v20; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this - 56), a2, a3, a4);
    if ( Service < 0 )
    {
      v20 = 0LL;
      AcquireSRWLockShared(&SRWLock);
      v11 = *((_QWORD *)this + 2);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 8);
        if ( v12 )
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v12 + 16))(
                      *(_QWORD *)(v12 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v20);
      }
      ReleaseSRWLockShared(&SRWLock);
      v13 = v20;
      if ( v20 )
      {
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v20->__vftable[10].QueryInterface)(
                    v20,
                    a2,
                    a3,
                    a4);
        v13 = v20;
      }
      if ( Service < 0 )
      {
        punk[0] = 0LL;
        v14 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 13) + 32LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(punk);
        v14((char *)this - 104, &GUID_00000000_0000_0000_c000_000000000046, punk);
        Service = IUnknown_QueryService(punk[0], a2, a3, a4);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(punk);
        v13 = v20;
      }
      if ( v13 )
      {
        v20 = 0LL;
        ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    v20 = 0LL;
    v16 = *((_QWORD *)this + 2);
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 8);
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
      Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 17))(
                  (char *)this - 136,
                  a3,
                  a4);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v20);
  }
  return (unsigned int)Service;
}
