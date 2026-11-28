/*
 * XREFs of ?StartConsumingSingleForwarder@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z @ 0x18028C140
 * Callers:
 *     ?ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18022745C (-ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$shared_ptr@VIForwarder.c)
 * Callees:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800B55E4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E5B18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StartConsumingSingleForwarder(RTL_SRWLOCK *this, GUID *a2)
{
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 49;
  AcquireSRWLockShared(this + 49);
  try
  {
    v7 = v4;
    if ( this[54].Ptr )
      Microsoft::Diagnostics::EtwSession::StartConsumingForwarder((Microsoft::Diagnostics::EtwSession *)&this[50], a2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8C7,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v5);
  }
}
