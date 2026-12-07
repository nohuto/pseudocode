/*
 * XREFs of VfWdfObjectGetTypedContext
 * Callers:
 *     VfEvtDeviceD0Entry
 *     VfEvtDeviceD0EntryPostInterruptsEnabled
 *     VfEvtDeviceD0Exit
 *     VfEvtDeviceD0ExitPreInterruptsDisabled
 *     VfEvtDevicePrepareHardware
 *     VfEvtDeviceQueryRemove
 *     VfEvtDeviceQueryStop
 *     VfEvtDeviceRelationsQuery
 *     VfEvtDeviceReleaseHardware
 *     VfEvtDeviceSelfManagedIoCleanup
 *     VfEvtDeviceSelfManagedIoFlush
 *     VfEvtDeviceSelfManagedIoInit
 *     VfEvtDeviceSelfManagedIoRestart
 *     VfEvtDeviceSelfManagedIoSuspend
 *     VfEvtDeviceSurpriseRemoval
 *     VfEvtDeviceUsageNotification
 *     VfEvtDeviceUsageNotificationEx
 *     VfEvtIoCanceledOnQueue
 *     VfEvtIoDefault
 *     VfEvtIoDeviceControl
 *     VfEvtIoInternalDeviceControl
 *     VfEvtIoRead
 *     VfEvtIoResume
 *     VfEvtIoStop
 *     VfEvtIoWrite
 * Callees:
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_sq
 */

char *__fastcall VfWdfObjectGetTypedContext(unsigned __int64 Handle, const _WDF_OBJECT_CONTEXT_TYPE_INFO *TypeInfo)
{
  _FX_DRIVER_GLOBALS **v3; // r8
  __int64 v4; // rax
  const _WDF_OBJECT_CONTEXT_TYPE_INFO **v5; // rax
  const char *_a1; // rcx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  v3 = (_FX_DRIVER_GLOBALS **)(~Handle & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Handle & 1) != 0 )
  {
    v3 = (_FX_DRIVER_GLOBALS **)((char *)v3 - *(unsigned __int16 *)v3);
  }
  if ( !Handle )
  {
    FxVerifierNullBugCheck(v3[2], retaddr);
  }
  if ( !TypeInfo )
  {
    FxVerifierNullBugCheck(v3[2], retaddr);
  }
  v4 = *((unsigned __int16 *)v3 + 5);
  if ( (_WORD)v4 )
  {
    v5 = (const _WDF_OBJECT_CONTEXT_TYPE_INFO **)((char *)v3 + v4);
  }
  else
  {
    v5 = 0LL;
  }
  while ( v5 )
  {
    if ( v5[4] == TypeInfo )
    {
      return (char *)(v5 + 6);
    }
    v5 = (const _WDF_OBJECT_CONTEXT_TYPE_INFO **)v5[1];
  }
  _a1 = "<no typename given>";
  if ( TypeInfo->ContextName )
  {
    _a1 = TypeInfo->ContextName;
  }
  WPP_IFR_SF_sq(v3[2], 3u, 0x12u, 0xAu, (_GUID *)WPP_Verifier_cpp_Traceguids, _a1, (const void *)Handle);
  return 0LL;
}
