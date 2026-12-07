/*
 * XREFs of ?QueuePendingActivationForDestruction@UwpWindowEventDispatcher@@AEAAX_K@Z
 * Callers:
 *     ?QueuePendingActivation@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@_N@Z
 *     ?RemovePendingActivation@UwpWindowEventDispatcher@@UEAAJ_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@WindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6f97718575e1cd15cbb9f08738e16ff5_____lambda_6f97718575e1cd15cbb9f08738e16ff5___
 */

void __fastcall UwpWindowEventDispatcher::QueuePendingActivationForDestruction(
        UwpWindowEventDispatcher *this,
        __int64 a2)
{
  void **v3; // rax
  void **i; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // r15
  __int64 size_of; // rax
  UwpWindowEventDispatcher *v8; // rbx
  UwpWindowEventDispatcher **v9; // rax
  unsigned int v10; // edi
  volatile signed __int32 **v11; // rax
  __int64 v12; // rbx
  volatile signed __int32 *v13; // rcx
  UwpWindowEventDispatcher *v14; // [rsp+30h] [rbp-10h] BYREF
  UwpWindowEventDispatcher *v15; // [rsp+38h] [rbp-8h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp+30h] BYREF
  UwpWindowEventDispatcher *v17; // [rsp+80h] [rbp+40h] BYREF

  v3 = (void **)*((_QWORD *)this + 68);
  for ( i = (void **)*v3; i != v3; i = (void **)*i )
  {
    v5 = i[2];
    if ( v5[1] == a2 )
    {
      v16 = (volatile signed __int32 *)i[2];
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
      }
      *(_QWORD *)i[1] = *i;
      *((_QWORD *)*i + 1) = i[1];
      --*((_QWORD *)this + 69);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)i + 2);
      std::_Deallocate<16,0>(i, 0x18uLL);
      v6 = *((_QWORD *)this + 70);
      if ( *((_QWORD *)this + 71) == 0xAAAAAAAAAAAAAAALL )
      {
        std::_Xlength_error((__int64)"list too long");
      }
      v14 = (UwpWindowEventDispatcher *)((char *)this + 560);
      size_of = std::_Get_size_of_n<24>(1uLL);
      v8 = (UwpWindowEventDispatcher *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v15 = v8;
      *((_QWORD *)v8 + 2) = v5;
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
      }
      ++*((_QWORD *)this + 71);
      v9 = *(UwpWindowEventDispatcher ***)(v6 + 8);
      *(_QWORD *)v8 = v6;
      *((_QWORD *)v8 + 1) = v9;
      v15 = 0LL;
      *(_QWORD *)(v6 + 8) = v8;
      *v9 = v8;
      std::_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<WindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<WindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>((__int64)&v14);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      break;
    }
  }
  v17 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  v14 = this;
  v15 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  v10 = *((_DWORD *)this + 129);
  v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6f97718575e1cd15cbb9f08738e16ff5_____lambda_6f97718575e1cd15cbb9f08738e16ff5___(
          &v16,
          &v14);
  v12 = (__int64)*v11;
  *v11 = 0LL;
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v13);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v10, 0LL, v12, 0LL);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
}
