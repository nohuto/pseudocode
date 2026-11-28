/*
 * XREFs of ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F12D8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801ED344 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18005DC54 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7CC4 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??1?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801995F4 (--1-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEA.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801DDC9C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1801EC4F4 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Mi.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801F29BC (-clear@-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$les.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentManager::ShutdownConnections(Microsoft::Diagnostics::AgentManager *this)
{
  HANDLE *v2; // rcx
  char *v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  Microsoft::Diagnostics::AgentTransport *v6; // rcx
  struct _Mtx_internal_imp_t *v7; // rbx
  char **v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r8
  __int64 v13; // rax
  __int64 j; // rcx
  __int64 *v15; // rax
  char *v16[2]; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v18; // [rsp+50h] [rbp+10h] BYREF

  v2 = (HANDLE *)((char *)this + 104);
  if ( *v2 )
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(v2);
  v3 = (char *)*((_QWORD *)this + 49);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v3, 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 49,
      0LL);
  }
  v4 = (_QWORD *)*((_QWORD *)this + 42);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    v6 = (Microsoft::Diagnostics::AgentTransport *)i[4];
    i[4] = 0LL;
    if ( v6 )
      Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v6, 1);
  }
  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((__int64 *)v16);
  v7 = (Microsoft::Diagnostics::AgentManager *)((char *)this + 128);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 128));
  v8 = (char **)((char *)this + 208);
  if ( v16 != v8 )
  {
    std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::clear(v16);
    v9 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Copy_tag>(
           (__int64 *)v16,
           *((_QWORD *)*v8 + 1),
           (__int64)v16[0]);
    *((_QWORD *)v16[0] + 1) = v9;
    v16[1] = v8[1];
    v10 = *((_QWORD *)v16[0] + 1);
    if ( *(_BYTE *)(v10 + 25) )
    {
      *(_QWORD *)v16[0] = v16[0];
      *((char **)v16[0] + 2) = v16[0];
    }
    else
    {
      v11 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v10);
      *v12 = v11;
      v13 = *((_QWORD *)v16[0] + 1);
      for ( j = *(_QWORD *)(v13 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v13 = j;
      *((_QWORD *)v16[0] + 2) = v13;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  v15 = *(__int64 **)v16[0];
  v18 = *(__int64 **)v16[0];
  while ( !*((_BYTE *)v15 + 25) )
  {
    WaitForThreadpoolIoCallbacks(*(PTP_IO *)(v15[5] + 256), 1);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
    v15 = v18;
  }
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>(v16);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v17, v7);
  std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::clear(v8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
}
