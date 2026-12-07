/*
 * XREFs of VfEvtIoInternalDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetObjectFromHandle@FxObject@@SAPEAV1@PEAXPEAG@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0upp_EtwWriteTransfer
 *     VerifyCriticalRegionEntry
 *     VerifyCriticalRegionExit
 *     VerifyIrqlExit
 *     VfWdfObjectGetTypedContext
 */

void __fastcall VfEvtIoInternalDeviceControl(
        WDFQUEUE__ *Queue,
        WDFREQUEST__ *Request,
        unsigned __int64 OutputBufferLength,
        unsigned __int64 InputBufferLength,
        unsigned int IoControlCode)
{
  __int64 v9; // rbx
  char *TypedContext; // r15
  void (__fastcall *v11)(WDFQUEUE__ *, WDFREQUEST__ *, unsigned __int64, unsigned __int64, unsigned int); // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  int (__fastcall *_Arg2)(WDFDRIVER__ *, WDFDEVICE_INIT *); // r15
  const void *Context; // rax
  __int64 v15; // rdx
  KIRQL CurrentIrql; // bl
  unsigned __int16 critRegion; // [rsp+30h] [rbp-38h] BYREF
  void *PPObject; // [rsp+38h] [rbp-30h] BYREF
  _GUID Guid; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  TypedContext = VfWdfObjectGetTypedContext(Queue, &WDF_VF_WDFIOQUEUECREATE_CONTEXT_TYPE_INFO);
  v11 = (void (__fastcall *)(WDFQUEUE__ *, WDFREQUEST__ *, unsigned __int64, unsigned __int64, unsigned int))*((_QWORD *)TypedContext + 7);
  if ( v11 )
  {
    PPObject = 0LL;
    critRegion = 0;
    Guid = 0LL;
    m_Globals = FxObject::_GetObjectFromHandle((unsigned __int64)Request, &critRegion)->m_Globals;
    if ( (m_Globals->FxEnhancedVerifierOptions & 0xF00000) != 0 )
    {
      _Arg2 = m_Globals->Driver->m_DriverDeviceAdd.Method;
      FxObjectHandleGetPtr(m_Globals, (unsigned __int64)Request, 0x1008u, &PPObject);
      if ( IoGetActivityIdIrp(*((PIRP *)PPObject + 19), &Guid) == STATUS_NOT_FOUND )
      {
        EtwActivityIdControl(3u, &Guid);
        IoSetActivityIdIrp(*((PIRP *)PPObject + 19), &Guid);
      }
      if ( (Microsoft_Windows_DriverFrameworks_KernelMode_PerformanceEnableBits[0] & 1) != 0 )
      {
        if ( !*((_BYTE *)PPObject + 214) )
        {
          v9 = *((_QWORD *)PPObject + 31);
        }
        Context = (const void *)FxObject::GetObjectHandleUnchecked(*(FxObject **)(v9 + 96));
        McTemplateK0upp_EtwWriteTransfer(
          *(_MCGEN_TRACE_CONTEXT **)(v15 + 152),
          &FX_REQUEST_START,
          &Guid,
          **(_BYTE **)(*(_QWORD *)(v15 + 152) + 184LL),
          _Arg2,
          Context);
      }
      v11(Queue, Request, OutputBufferLength, InputBufferLength, IoControlCode);
    }
    else
    {
      LOBYTE(critRegion) = 0;
      CurrentIrql = KeGetCurrentIrql();
      VerifyCriticalRegionEntry((unsigned __int8 *)&critRegion);
      v11(Queue, Request, OutputBufferLength, InputBufferLength, IoControlCode);
      VerifyIrqlExit(*(_WDF_DRIVER_GLOBALS **)TypedContext, CurrentIrql);
      VerifyCriticalRegionExit(*(_WDF_DRIVER_GLOBALS **)TypedContext, critRegion, (ULONG_PTR)v11);
    }
  }
}
