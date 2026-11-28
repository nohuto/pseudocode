/*
 * XREFs of wil::details::lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___::_lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___ @ 0x180209430
 * Callers:
 *     _Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_1_::dtor$3 @ 0x18035C892 (_Microsoft--Diagnostics--AgentUtcApiManager--WaitForHostEvent_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800E5870 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x18020B728 (-erase@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiRe.c)
 */

int __fastcall wil::details::lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___::_lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___(
        __int64 a1)
{
  int result; // eax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(
      (__int64)v3,
      (struct _Mtx_internal_imp_t *)(*(_QWORD *)a1 + 224LL));
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::erase(
      *(_QWORD *)a1 + 304LL,
      *(_QWORD *)(a1 + 8));
    return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
  return result;
}
