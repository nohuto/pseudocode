/*
 * XREFs of imp_WdfCompanionTargetSendTaskSynchronously
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?SendTaskSynchronously@FxCompanionTarget@@QEAAJGKPEAU_WDF_MEMORY_DESCRIPTOR@@0PEA_JPEA_K@Z
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qdd
 */

__int64 __fastcall imp_WdfCompanionTargetSendTaskSynchronously(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCOMPANIONTARGET__ *CompanionTarget,
        unsigned __int16 TaskQueueIdentifier,
        unsigned int TaskOperationCode,
        _WDF_MEMORY_DESCRIPTOR *InputBuffer,
        _WDF_MEMORY_DESCRIPTOR *OutputBuffer,
        _WDF_TASK_SEND_OPTIONS *TaskOptions,
        unsigned __int64 *BytesReturned)
{
  __int64 *Timeout; // rbx
  __int64 result; // rax
  unsigned int Flags; // ecx
  FxCompanionTarget *pCompanionTarget; // [rsp+40h] [rbp-18h] BYREF
  _FX_DRIVER_GLOBALS *fxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF

  pCompanionTarget = 0LL;
  fxDriverGlobals = 0LL;
  Timeout = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)CompanionTarget,
    0x1038u,
    (void **)&pCompanionTarget,
    &fxDriverGlobals);
  result = FxVerifierCheckIrqlLevel(fxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( TaskOptions )
    {
      if ( TaskOptions->Size != 16 )
      {
        WPP_IFR_SF_qdd(
          fxDriverGlobals,
          2u,
          6u,
          0xAu,
          (_GUID *)WPP_FxCompanionTargetApi_cpp_Traceguids,
          TaskOptions,
          16,
          TaskOptions->Size);
        return 3221225485LL;
      }
      Flags = TaskOptions->Flags;
      if ( (Flags & 0xFFFFFFFC) != 0 )
      {
        WPP_IFR_SF_qDd(
          fxDriverGlobals,
          0x10u,
          6u,
          0xBu,
          (_GUID *)WPP_FxCompanionTargetApi_cpp_Traceguids,
          TaskOptions,
          Flags,
          3u);
        return 3221225485LL;
      }
      if ( (Flags & 1) != 0 && TaskOptions->Timeout )
      {
        Timeout = &TaskOptions->Timeout;
      }
    }
    if ( (!InputBuffer || InputBuffer->Type == WdfMemoryDescriptorTypeBuffer)
      && (!OutputBuffer || OutputBuffer->Type == WdfMemoryDescriptorTypeBuffer) )
    {
      return FxCompanionTarget::SendTaskSynchronously(
               pCompanionTarget,
               TaskQueueIdentifier,
               TaskOperationCode,
               InputBuffer,
               OutputBuffer,
               Timeout,
               BytesReturned);
    }
    WPP_IFR_SF_(fxDriverGlobals, 2u, 6u, 0xCu, (_GUID *)WPP_FxCompanionTargetApi_cpp_Traceguids);
    return 3221225485LL;
  }
  return result;
}
