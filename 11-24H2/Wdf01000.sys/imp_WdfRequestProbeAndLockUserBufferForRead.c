/*
 * XREFs of imp_WdfRequestProbeAndLockUserBufferForRead
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?VerifyRequestIsDriverOwned@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_id
 */

__int64 __fastcall imp_WdfRequestProbeAndLockUserBufferForRead(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFREQUEST__ *Request,
        void *Buffer,
        unsigned __int64 Length,
        WDFMEMORY__ **MemoryObject)
{
  _FX_DRIVER_GLOBALS *v7; // rcx
  WDFMEMORY__ **v8; // rdi
  __int64 result; // rax
  unsigned int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  FxNonPagedObject *v14; // r9
  int IsDriverOwned; // r14d
  unsigned __int8 v16; // r8
  unsigned __int8 v17; // dl
  unsigned int v18; // r8d
  signed int v19; // eax
  unsigned int v20; // ebx
  unsigned __int64 v21; // rax
  _FX_DRIVER_GLOBALS **ObjectGlobals; // [rsp+20h] [rbp-30h]
  FxRequest *pRequest; // [rsp+40h] [rbp-10h] BYREF
  FxRequestMemory *pMemory; // [rsp+48h] [rbp-8h] BYREF
  ULONG_PTR retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int8 irql; // [rsp+80h] [rbp+30h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+90h] [rbp+40h] BYREF

  pFxDriverGlobals = 0LL;
  pRequest = 0LL;
  pMemory = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Request,
    0x1008u,
    (void **)&pRequest,
    &pFxDriverGlobals);
  v7 = pFxDriverGlobals;
  if ( !Buffer )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v8 = MemoryObject;
  if ( !MemoryObject )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  *MemoryObject = 0LL;
  result = FxVerifierCheckIrqlLevel(v7, 0);
  if ( (int)result >= 0 )
  {
    if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(pRequest->m_Globals, v10, 9u, (FxVerifierDownlevelOption)pRequest)
      && (irql = 0,
          FxNonPagedObject::Lock(v14, &irql, v13),
          IsDriverOwned = FxRequest::VerifyRequestIsDriverOwned(pRequest, pFxDriverGlobals),
          FxNonPagedObject::Unlock(pRequest, irql, v16),
          IsDriverOwned < 0) )
    {
      return (unsigned int)IsDriverOwned;
    }
    else if ( (unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(
                              v12,
                              v11,
                              v13,
                              (unsigned __int64)v14)
           && Length > 0xFFFFFFFF )
    {
      WPP_IFR_SF_id(pFxDriverGlobals, v17, v18, 0x41u, (const _GUID *)ObjectGlobals, Length);
      return 3221225485LL;
    }
    else
    {
      v19 = FxRequest::ProbeAndLockForRead(pRequest, Buffer, Length, &pMemory);
      v20 = v19;
      if ( v19 >= 0 )
      {
        if ( pMemory->m_ObjectSize )
        {
          v21 = (unsigned __int64)pMemory ^ 0xFFFFFFFFFFFFFFF8uLL;
        }
        else
        {
          v21 = 0LL;
        }
        *v8 = (WDFMEMORY__ *)v21;
      }
      else
      {
        WPP_IFR_SF_D(pFxDriverGlobals, 2u, 0x10u, 0x42u, (_GUID *)WPP_FxRequestApi_cpp_Traceguids, v19);
      }
      return v20;
    }
  }
  return result;
}
