/*
 * XREFs of ?Dispose@FxCompanionTarget@@EEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxCREvent@@QEAA@E@Z
 *     ?CallCleanup@FxObject@@QEAAXXZ
 *     ?CloseCompanionLibraryInterface@FxCompanionLibrary@@AEAAXXZ
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

unsigned __int8 __fastcall FxCompanionTarget::Dispose(FxCompanionTarget *this, unsigned __int8 a2)
{
  const void *_a1; // rcx
  IDeviceCompanion *m_RdDeviceCompanion; // rdx
  FxCompanionLibrary *CompanionLibrary; // rbx
  FxCREvent eventOnStack; // [rsp+40h] [rbp-28h] BYREF

  FxCREvent::FxCREvent(&eventOnStack, a2);
  KeInitializeEvent(&eventOnStack.m_Event.m_Event, SynchronizationEvent, 0);
  eventOnStack.m_Event.m_DbgFlagIsInitialized = 1;
  FxObject::CallCleanup(this);
  this->m_DisposeEvent = &eventOnStack;
  _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !this->m_ObjectSize )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qq(this->m_Globals, 4u, 0xCu, 0xEu, (_GUID *)WPP_FxCompanionTarget_cpp_Traceguids, _a1, &eventOnStack);
  if ( _InterlockedExchangeAdd(&this->m_PendingTaskCount, 0xFFFFFFFF) > 1 )
  {
    FxCREvent::EnterCRAndWaitAndLeave(&eventOnStack);
  }
  m_RdDeviceCompanion = this->m_RdDeviceCompanion;
  this->m_DisposeEvent = 0LL;
  if ( m_RdDeviceCompanion )
  {
    CompanionLibrary = FxLibraryGlobals.CompanionLibrary;
    ((void (__fastcall *)(ICompanionLibrary *))FxLibraryGlobals.CompanionLibrary->m_RdCompanionLibrary->UnloadCompanion)(FxLibraryGlobals.CompanionLibrary->m_RdCompanionLibrary);
    FxCompanionLibrary::CloseCompanionLibraryInterface(CompanionLibrary);
    this->m_RdDeviceCompanion = 0LL;
  }
  return 0;
}
