/*
 * XREFs of ?GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z @ 0x1801E3198
 * Callers:
 *     ?SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801E55C4 (-SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802F9A70 (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801E1BD0 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::GetContainerTelemetryId(
        struct _GUID *a1,
        unsigned int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int ContainerTelemetryId; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v3 = CmsOpenContainer(a1, 8LL, 1LL, &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v9 = 0;
    ContainerTelemetryId = CmsGetContainerTelemetryId(v10, &v9);
    v7 = ContainerTelemetryId;
    if ( ContainerTelemetryId >= 0 )
    {
      *a2 = v9;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (int)"onecore\\Base\\telemetry\\utc\\include\\ContainerUtils.h",
        (const char *)(unsigned int)ContainerTelemetryId);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (int)"onecore\\Base\\telemetry\\utc\\include\\ContainerUtils.h",
      (const char *)(unsigned int)v3);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
    return v4;
  }
}
