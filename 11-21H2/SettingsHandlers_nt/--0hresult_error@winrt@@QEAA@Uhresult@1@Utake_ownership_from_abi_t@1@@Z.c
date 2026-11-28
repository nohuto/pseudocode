/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C
 * Callers:
 *     ??0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A46C (--0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A490 (--0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A4F0 (--0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A514 (--0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_registered@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A538 (--0hresult_class_not_registered@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A798 (--0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A7F8 (--0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A858 (--0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A87C (--0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8A0 (--0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8C4 (--0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8E8 (--0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A90C (--0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     WINRT_IMPL_GetProcessHeap @ 0x1800102D7 (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x1800102E3 (WINRT_IMPL_HeapFree.c)
 *     WINRT_IMPL_SysFreeString @ 0x18001038B (WINRT_IMPL_SysFreeString.c)
 *     SysStringLen_0 @ 0x1800105B9 (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x1800129A1 (GetErrorInfo_0.c)
 *     ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x18012A930 (--0hstring@winrt@@QEAA@PEBGI@Z.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rbx
  IErrorInfo *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r15
  void (__fastcall ***v8)(_QWORD, void *, BSTR *); // rcx
  UINT v9; // ebx
  const unsigned __int16 *v10; // r15
  OLECHAR *i; // rsi
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  HANDLE ProcessHeap; // rax
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-10h] BYREF
  IErrorInfo *pperrinfo; // [rsp+70h] [rbp+30h] BYREF
  BSTR pbstr; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  v5 = pperrinfo;
  if ( pperrinfo )
  {
    v20 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, __int64 *, __int64 *))pperrinfo->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v20);
    v6 = v20;
    v5 = pperrinfo;
  }
  else
  {
    v6 = 0LL;
  }
  v19 = v6;
  v7 = *v4;
  if ( v4 == &v19 )
  {
    if ( v6 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v19);
      v5 = pperrinfo;
    }
  }
  else
  {
    if ( v7 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v4);
      v5 = pperrinfo;
    }
    *v4 = v6;
    v7 = v6;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 32LL))(*v4, a1);
    v8 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v4;
    if ( *v4 )
    {
      pbstr = 0LL;
      (**v8)(v8, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
      if ( pbstr )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&pbstr);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    if ( v5 && (((void (__fastcall *)(IErrorInfo *, BSTR *))v5->GetDescription)(v5, &pbstr), pbstr) )
    {
      v9 = SysStringLen_0(pbstr);
      v10 = (const unsigned __int16 *)pbstr;
      for ( i = &pbstr[v9 - 1]; v9; --v9 )
      {
        if ( !(unsigned int)_o_iswspace((unsigned __int16)*i) )
          break;
        --i;
      }
      winrt::hstring::hstring((winrt::hstring *)lpMem, v10, v9);
      v12 = (volatile signed __int32 *)lpMem[0];
    }
    else
    {
      v12 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, v12);
    if ( v12 )
    {
      v16 = _InterlockedDecrement(v12 + 6);
      if ( v16 )
      {
        if ( v16 < 0 )
        {
          _o_terminate(v14, v13, v15);
          __debugbreak();
          JUMPOUT(0x18012A78FLL);
        }
      }
      else
      {
        ProcessHeap = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(ProcessHeap, 0, (LPVOID)v12);
      }
    }
    if ( pbstr )
      WINRT_IMPL_SysFreeString(pbstr);
  }
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&pperrinfo);
  return a1;
}
