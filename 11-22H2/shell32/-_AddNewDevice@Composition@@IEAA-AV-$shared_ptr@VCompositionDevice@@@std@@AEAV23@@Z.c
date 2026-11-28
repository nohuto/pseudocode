/*
 * XREFs of ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180160C84
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x180160FB8 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180083944 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3658 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x18014F4EC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x18015F374 (winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--Internal--SharedD3DDev.c)
 *     ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z @ 0x18015F6C8 (--$_Emplace_reallocate@V-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositionD.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801615C8 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180251E9C (-lock@critical_section@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Composition::_AddNewDevice(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r14
  int v9; // eax
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rax
  _QWORD *v15; // rcx
  volatile signed __int32 *v16; // r8
  _QWORD *v17; // rdx
  std::_Ref_count_base *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+28h] [rbp-41h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h] BYREF
  __int128 v25; // [rsp+60h] [rbp-9h]
  _BYTE v26[8]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v27; // [rsp+78h] [rbp+Fh] BYREF
  std::_Ref_count_base *v28; // [rsp+80h] [rbp+17h]

  v21 = (_RTL_CRITICAL_SECTION *)a2;
  wil::critical_section::lock(a1 + 3, &v21);
  v6 = a1[11];
  v7 = a1[12];
  while ( v6 != v7 )
  {
    std::weak_ptr<CompositionDevice>::lock(v6, &v27);
    v8 = v27;
    if ( v27 && *(_QWORD *)v27 == *(_QWORD *)*a3 )
    {
      v26[0] = 0;
      v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v27 + 24) + 48LL))(*(_QWORD *)(v27 + 24), v26);
      if ( v9 < 0 )
        winrt::throw_hresult((unsigned int)v9);
      if ( v26[0] )
      {
        *(_QWORD *)a2 = v8;
        *(_QWORD *)(a2 + 8) = v28;
        goto LABEL_23;
      }
    }
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
    v6 += 16LL;
  }
  v10 = (_QWORD *)*a3;
  v11 = a1[1];
  v12 = 0LL;
  v13 = 0LL;
  if ( v11 )
  {
    v12 = *a1;
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 12));
    v13 = v11;
  }
  v23[0] = v12;
  v23[1] = v13;
  v25 = 0LL;
  winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___(
    &v20,
    v23);
  winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
    v10 + 3,
    &v24,
    &v20);
  if ( v20 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v20);
  *(_OWORD *)v22 = 0LL;
  v14 = (volatile signed __int32 *)a3[1];
  v15 = 0LL;
  v16 = 0LL;
  if ( v14 )
  {
    v15 = (_QWORD *)*a3;
    v22[0] = *(std::_Ref_count_base **)a3;
    v22[1] = (std::_Ref_count_base *)v14;
    _InterlockedIncrement(v14 + 3);
    v16 = v14;
  }
  v17 = (_QWORD *)a1[12];
  if ( v17 == (_QWORD *)a1[13] )
  {
    std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice>>(
      a1 + 11,
      (__int64)v17,
      v22);
    v18 = v22[1];
  }
  else
  {
    *v17 = v15;
    v17[1] = v16;
    v18 = 0LL;
    a1[12] += 16LL;
  }
  if ( v18 )
    std::_Ref_count_base::_Decwref(v18);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a2, a3);
LABEL_23:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v21);
  return a2;
}
