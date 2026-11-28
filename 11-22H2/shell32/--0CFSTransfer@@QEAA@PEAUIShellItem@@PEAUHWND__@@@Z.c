/*
 * XREFs of ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x180547E3C
 * Callers:
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180554384 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FD84C (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x1801268D0 (-_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x1801269E4 (-_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x180126AE0 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x18033FF98 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_18033FF98.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ @ 0x180554344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@deta.c)
 */

// Hidden C++ exception states: #wind=10
CFSTransfer *__fastcall CFSTransfer::CFSTransfer(CFSTransfer *this, IUnknown *punk, HWND a3)
{
  char v5; // bp
  _QWORD *v6; // r14
  _QWORD *v7; // r15
  char *v8; // rbx
  _QWORD *v9; // rax
  CFSTransfer *v10; // rcx
  _SYSTEM_INFO SystemInfo; // [rsp+30h] [rbp-68h] BYREF

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  v5 = 1;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 2;
  *((_WORD *)this + 68) = 0;
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 36) = 1;
  v6 = (_QWORD *)((char *)this + 152);
  *((_QWORD *)this + 19) = 0LL;
  v7 = (_QWORD *)((char *)this + 160);
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 56) = 128;
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 204) = -1;
  *(_QWORD *)((char *)this + 820) = 0LL;
  *((_QWORD *)this + 107) = a3;
  *((_DWORD *)this + 216) = 0;
  *(_QWORD *)((char *)this + 868) = 1LL;
  v8 = (char *)this + 880;
  *((_DWORD *)this + 220) = 0;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v9 = v9;
  v9[1] = v9;
  *((_QWORD *)v8 + 1) = v9;
  *((_QWORD *)v8 + 3) = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_QWORD *)v8 + 5) = 0LL;
  *((_QWORD *)v8 + 6) = 7LL;
  *((_QWORD *)v8 + 7) = 8LL;
  *(_DWORD *)v8 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,int>>>>>>::_Assign_grow(
    (__int64)(v8 + 24),
    0x10uLL,
    *((_QWORD *)v8 + 1));
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  IUnknown_Set((IUnknown **)this + 24, punk);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl) )
  {
    memset(&SystemInfo, 0, sizeof(SystemInfo));
    GetSystemInfo(&SystemInfo);
    *((_DWORD *)this + 217) = SystemInfo.dwNumberOfProcessors;
  }
  if ( !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
  {
    CFSTransfer::_GetUrlPolicyInformation(this);
    CFSTransfer::_InitializeZoneIdentifierInterfaces(this);
    if ( !wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(v7)
      || !wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(v6)
      || !CFSTransfer::_ShouldAddMotWTag(this, 3) && !CFSTransfer::_ShouldAddMotWTag(v10, 4) )
    {
      v5 = 0;
    }
    *((_BYTE *)this + 137) = v5;
  }
  return this;
}
