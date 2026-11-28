/*
 * XREFs of ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5318
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D1F64 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180206598 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::ShutdownConnection(Microsoft::Diagnostics::Agent *this)
{
  char *v2; // rcx
  __int64 v3; // rcx

  Microsoft::Diagnostics::AgentTriggerBuffer::DrainMessages((Microsoft::Diagnostics::Agent *)((char *)this + 280));
  if ( *((_QWORD *)this + 29) )
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 29);
  v2 = (char *)*((_QWORD *)this + 34);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v2, 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 34,
      0LL);
  }
  v3 = *((_QWORD *)this + 33);
  if ( v3 )
    WaitForThreadpoolIoCallbacks(*(PTP_IO *)(v3 + 256), 1);
  Microsoft::Diagnostics::TpSerialWork::Close((char *)this + 536);
}
