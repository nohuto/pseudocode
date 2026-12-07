/*
 * XREFs of ??1CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?W32kBaseInputEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?W32kTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     RIMDeviceClassNotifyUsingAsyncPnpWorkNotification
 *     RIMDeviceNotifyUsingAsyncPnpWorkNotification
 *     rimDeviceResetApc
 *     W32CalloutDispatch
 *     W32kEtwEnableCallback
 *     Win32kBaseDriverEntry
 *     Win32kBaseVideoPortCallout
 * Callees:
 *     DereferenceW32Thread
 */

void __fastcall CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // rcx

  if ( *((_BYTE *)this + 200) )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)this);
  }
  else
  {
    v1 = *this;
    if ( v1 )
    {
      DereferenceW32Thread(v1);
    }
  }
}
