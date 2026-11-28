/*
 * XREFs of ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020AFC0
 * Callers:
 *     ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x1802098B0 (-RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180209EA0 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x18020AD70 (-UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800E5870 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x1802090E4 (--$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV-$shared_ptr@UHostApiResult@Diagnost.c)
 *     ??$make_shared@UHostApiResult@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@0@XZ @ 0x1802092A8 (--$make_shared@UHostApiResult@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHostApiResult@D.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x18020B728 (-erase@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiRe.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x18020B844 (-find@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiRes.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v3; // rsi
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 (__fastcall ***v6)(); // rcx
  _QWORD *v7; // rdi
  const char *v8; // r9
  __int64 result; // rax
  int v10; // ebx
  __int64 v11; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall ***v12)(); // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-40h]
  char v15; // [rsp+40h] [rbp-38h]
  _BYTE v16[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v18; // [rsp+80h] [rbp+8h] BYREF
  char v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  v19 = a2;
  v3 = (struct _Mtx_internal_imp_t *)(a1 + 224);
  try
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v16, (struct _Mtx_internal_imp_t *)(a1 + 224));
    v4 = std::make_shared<Microsoft::Diagnostics::HostApiResult,>(&v13);
    v5 = *v4;
    v6 = (__int64 (__fastcall ***)())v4[1];
    *v4 = 0LL;
    v4[1] = 0LL;
    v11 = v5;
    v12 = v6;
    if ( v14 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14);
    v7 = (_QWORD *)(a1 + 304);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::_Emplace<Microsoft::Diagnostics::AgentMessageType &,std::shared_ptr<Microsoft::Diagnostics::HostApiResult> &>(
      (__int64 *)(a1 + 304),
      (__int64)&v13);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
    v13 = a1;
    v14 = (std::_Ref_count_base *)&v19;
    v15 = 1;
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(v11 + 8), 0xEA60u) )
    {
      LOBYTE(v18) = v19;
      std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v16, v3);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::find(
        a1 + 304,
        &v20,
        &v18);
      if ( v20 == *v7 )
      {
        v10 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)0x80070490LL);
      }
      else
      {
        v10 = **(_DWORD **)(v20 + 40);
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
      if ( v10 >= 0 )
      {
        std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v16, v3);
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::erase(
          v7,
          &v19);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v10);
        std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v16, v3);
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::erase(
          v7,
          &v19);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        result = (unsigned int)v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)0x800705B4LL);
      std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v16, v3);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::erase(
        v7,
        &v19);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      result = 2147943860LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12D,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                           v8);
  }
  return result;
}
