/*
 * XREFs of ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z
 *     ??$construct@V?$weak_ptr@VCompositionDevice@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@1@QEAV?$weak_ptr@VCompositionDevice@@@1@AEBV31@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall Composition::_RemoveInvalidDevices(Composition *this)
{
  char *v1; // r14
  char *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // r15
  char *v5; // rbx
  signed int v6; // eax
  __int64 v7; // rcx
  void *v8; // rsi
  char *v9; // rax
  char *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // [rsp+20h] [rbp-40h] BYREF
  char v12[8]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  char *v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-10h]

  v1 = (char *)this + 88;
  v13 = 0LL;
  v2 = 0LL;
  v14 = 0LL;
  wil::critical_section::lock((_RTL_CRITICAL_SECTION *)((char *)this + 24), &v11);
  v3 = *(_QWORD **)v1;
  v4 = (_QWORD *)*((_QWORD *)v1 + 1);
  v5 = (char *)*((_QWORD *)&v13 + 1);
  while ( v3 != v4 )
  {
    std::weak_ptr<CompositionDevice>::lock((__int64)v3, &v15);
    if ( v15 )
    {
      v12[0] = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v15 + 24) + 48LL))(*(_QWORD *)(v15 + 24), v12);
      if ( v6 < 0 )
      {
        winrt::throw_hresult(v6);
      }
      if ( v12[0] )
      {
        if ( v5 == v2 )
        {
          std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice> const &>(
            &v13,
            v5,
            v3);
          v2 = v14;
          v5 = (char *)*((_QWORD *)&v13 + 1);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<std::weak_ptr<CompositionDevice>>>::construct<std::weak_ptr<CompositionDevice>,std::weak_ptr<CompositionDevice> const &>(
            v7,
            v5,
            v3);
          v5 += 16;
          *((_QWORD *)&v13 + 1) = v5;
        }
      }
    }
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    v3 += 2;
  }
  if ( v1 == (char *)&v13 )
  {
    v8 = (void *)v13;
  }
  else
  {
    v8 = *(void **)v1;
    *(_QWORD *)v1 = v13;
    v9 = (char *)*((_QWORD *)v1 + 1);
    *((_QWORD *)v1 + 1) = v5;
    v5 = v9;
    v10 = (char *)*((_QWORD *)v1 + 2);
    *((_QWORD *)v1 + 2) = v2;
    v2 = v10;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v11);
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>((__int64)v8, (__int64)v5);
    std::_Deallocate<16,0>(v8, (v2 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
