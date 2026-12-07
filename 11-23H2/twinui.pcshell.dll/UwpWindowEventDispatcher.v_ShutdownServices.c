/*
 * XREFs of ?v_ShutdownServices@UwpWindowEventDispatcher@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@std@@@?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@WindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$vector@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?FlushRemovedPendingActivations@UwpWindowEventDispatcher@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UwpWindowEventDispatcher::v_ShutdownServices(
        UwpWindowEventDispatcher *this,
        struct IProfferService *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  _QWORD **v6; // rdx
  __int64 v8; // r14
  __int64 v9; // r13
  __int64 size_of; // rax
  _QWORD *v11; // r12
  _QWORD *v12; // rax
  char *v13; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+70h] [rbp+18h]

  v3 = (RTL_SRWLOCK *)((char *)this + 360);
  AcquireSRWLockExclusive((PSRWLOCK)this + 45);
  v16 = v3;
  std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::clear((__int64 **)this + 32);
  v5 = (_QWORD *)*((_QWORD *)this + 52);
  while ( 1 )
  {
    v5 = (_QWORD *)*v5;
    v6 = (_QWORD **)*((_QWORD *)this + 52);
    if ( v5 == v6 )
    {
      break;
    }
    v8 = v5[2];
    v15 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v9 = *((_QWORD *)this + 54);
    if ( *((_QWORD *)this + 55) == 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"list too long");
    }
    v13 = (char *)this + 432;
    v14 = 0LL;
    size_of = std::_Get_size_of_n<24>(1uLL);
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v14 = v11;
    v11[2] = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    ++*((_QWORD *)this + 55);
    v12 = *(_QWORD **)(v9 + 8);
    *v11 = v9;
    v11[1] = v12;
    v14 = 0LL;
    *(_QWORD *)(v9 + 8) = v11;
    *v12 = v11;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<WindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<WindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>((__int64)&v13);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
  }
  std::_List_node<wil::com_ptr_t<CRefCountedObject<UwpWindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>::_Free_non_head<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<UwpWindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>(
    v4,
    v6);
  **((_QWORD **)this + 52) = *((_QWORD *)this + 52);
  *(_QWORD *)(*((_QWORD *)this + 52) + 8LL) = *((_QWORD *)this + 52);
  *((_QWORD *)this + 53) = 0LL;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
  UwpWindowEventDispatcher::FlushRemovedPendingActivations((RTL_SRWLOCK *)this - 16);
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 26);
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 29);
  return 0LL;
}
