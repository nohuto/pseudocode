/*
 * XREFs of ?RemoveRule@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY08_N@Z
 * Callers:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@PEAU_DynamicRoutingRule@@PEA_J@Z
 *     ?OnProcessTerminated@DynamicAudioEndpointManager@@UEAAXPEAUIAudioProcess@@PEAUIUnknown@@@Z
 *     ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY08_NK@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@_J@Z
 *     wil::details::lambda_call__lambda_0ae8ac5f33288deaf7276a705a073b29___::_lambda_call__lambda_0ae8ac5f33288deaf7276a705a073b29___
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@U?$less@_J@std@@V?$allocator@U?$pair@$$CB_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CB_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?ClearPerProcessRouting@DynamicAudioEndpointManager@@AEAAJQEAY08_NK@Z
 *     ?Find@?$CAtlList@V?$CComQIPtr@UIPolicyRule@@$1?_GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPolicyRule@@$1?_GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3@@3U__s_GUID@@B@2@@ATL@@QEBAPEAU__POSITION@@PEAUIPolicyRule@@PEAU3@@Z
 *     ?RefreshPublishedDefaults@DynamicAudioEndpointManager@@AEAAJQEAY08_NK@Z
 *     ?RemoveAt@?$CAtlList@V?$CComQIPtr@UIAudioProcess@@$1?_GUID_f7e5c987_5246_49cc_be2e_bb1de50fc200@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIAudioProcess@@$1?_GUID_f7e5c987_5246_49cc_be2e_bb1de50fc200@@3U__s_GUID@@B@2@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NQEAY08_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DynamicAudioEndpointManager::RemoveRule(
        DynamicAudioEndpointManager *this,
        struct IAudioProcess *a2,
        struct IUnknown *a3,
        char a4,
        bool (*const a5)[9])
{
  _RTL_CRITICAL_SECTION *v8; // rdi
  int v9; // eax
  int refreshed; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // r12
  _QWORD *v15; // rbx
  bool *v16; // r14
  __int64 v17; // r15
  __int64 v18; // r13
  _QWORD *v19; // rax
  __int64 v20; // rax
  struct IUnknown *v21; // r15
  char v22; // bl
  DynamicAudioEndpointManager *v23; // rcx
  __int64 v24; // rdx
  _BYTE v25[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-1Ch]
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  char v31; // [rsp+90h] [rbp+40h] BYREF
  struct IUnknown *v32; // [rsp+A0h] [rbp+50h]
  char v33; // [rsp+A8h] [rbp+58h]

  v33 = a4;
  v32 = a3;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v29 = v8;
  v27 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3,
         &v27);
  refreshed = v9;
  if ( v9 < 0 )
  {
    v11 = 627LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v27);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v29);
    return (unsigned int)refreshed;
  }
  v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 64LL))(v27);
  v9 = (*(__int64 (__fastcall **)(__int64, struct IAudioProcess *, _BYTE *, char *))(*(_QWORD *)v27 + 80LL))(
         v27,
         a2,
         v25,
         &v31);
  refreshed = v9;
  if ( v9 < 0 )
  {
    v11 = 633LL;
    goto LABEL_8;
  }
  if ( v25[0] )
  {
    v9 = (*(__int64 (__fastcall **)(struct IAudioProcess *, DynamicAudioEndpointManager *, struct IUnknown *))(*(_QWORD *)a2 + 408LL))(
           a2,
           this,
           a3);
    refreshed = v9;
    if ( v9 < 0 )
    {
      v11 = 639LL;
      goto LABEL_8;
    }
  }
  v14 = 0LL;
  v15 = (_QWORD *)((char *)this + 56);
  v28 = 2LL;
  v16 = (bool *)a5;
  do
  {
    v17 = 0LL;
    v18 = 9LL;
    do
    {
      v19 = ATL::CAtlList<ATL::CComQIPtr<IPolicyRule,&__s_GUID const _GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3>,ATL::CComQIPtrElementTraits<IPolicyRule,&__s_GUID const _GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3>>::Find(
              v15,
              v27,
              v12);
      if ( v19 )
      {
        v16[v14 + v17] = 1;
        if ( v31 )
        {
          ATL::CAtlList<ATL::CComQIPtr<IAudioProcess,&__s_GUID const _GUID_f7e5c987_5246_49cc_be2e_bb1de50fc200>,ATL::CComQIPtrElementTraits<IAudioProcess,&__s_GUID const _GUID_f7e5c987_5246_49cc_be2e_bb1de50fc200>>::RemoveAt(
            v15,
            v19);
        }
      }
      v15 += 6;
      ++v17;
      --v18;
    }
    while ( v18 );
    v14 += 9LL;
    --v28;
  }
  while ( v28 );
  if ( v31 )
  {
    v20 = **((_QWORD **)this + 121);
    v21 = v32;
LABEL_19:
    v28 = v20;
    while ( v20 != *((_QWORD *)this + 121) )
    {
      if ( *(struct IUnknown **)(v20 + 40) == v21 )
      {
        v20 = std::_Tree<std::_Tmap_traits<__int64,Microsoft::WRL::ComPtr<IUnknown>,std::less<__int64>,std::allocator<std::pair<__int64 const,Microsoft::WRL::ComPtr<IUnknown>>>,0>>::_Erase_unchecked(
                (__int64)this + 968,
                v20);
        goto LABEL_19;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>,std::_Iterator_base0>::operator++(&v28);
      v20 = v28;
    }
  }
  v22 = v33;
  if ( v33 && !DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(this, (bool (*const)[9])v16) )
  {
    refreshed = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      691LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)0x80004005LL);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v27);
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    return (unsigned int)refreshed;
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v27);
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  if ( v22 )
  {
    if ( v26 )
    {
      refreshed = DynamicAudioEndpointManager::ClearPerProcessRouting(v23, (bool (*const)[9])v16, v26);
      if ( refreshed < 0 )
      {
        v24 = 701LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
          (const char *)(unsigned int)refreshed);
        return (unsigned int)refreshed;
      }
    }
    refreshed = DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[9])v16, 0);
    if ( refreshed < 0 )
    {
      v24 = 704LL;
      goto LABEL_34;
    }
  }
  return 0LL;
}
