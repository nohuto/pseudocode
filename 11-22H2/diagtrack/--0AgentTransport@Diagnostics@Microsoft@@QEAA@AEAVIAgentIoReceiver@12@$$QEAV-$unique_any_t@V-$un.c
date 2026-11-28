/*
 * XREFs of ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180210C84
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z @ 0x1801F0120 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180061644 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x1800F72D0 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802118B8 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport(_QWORD *pv, __int64 a2, _QWORD *a3)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  *pv = *a3;
  *a3 = -1LL;
  pv[1] = a2;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 2));
  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(pv + 12);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 14));
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>(pv + 24);
  *((_WORD *)pv + 104) = 0;
  *((_DWORD *)pv + 53) = 0;
  *((_BYTE *)pv + 216) = 0;
  *((_DWORD *)pv + 62) = 0;
  pv[32] = 0LL;
  pv[33] = 0LL;
  pv[35] = 0LL;
  pv[36] = 7LL;
  *((_WORD *)pv + 132) = 0;
  pv[37] = 0LL;
  pv[39] = 0LL;
  pv[40] = 7LL;
  *((_WORD *)pv + 148) = 0;
  v5 = *(_OWORD *)&off_180380E60;
  *((_BYTE *)pv + 328) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  *((_BYTE *)pv + 329) = 0;
  pv[42] = 0LL;
  *((_DWORD *)pv + 86) = 0;
  *((_WORD *)pv + 174) = 0;
  Microsoft::Diagnostics::AgentTransport::Initialize(pv);
  return pv;
}
