/*
 * XREFs of imp_WdfRequestProbeAndLockUserBufferForWrite
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?VerifyRequestIsDriverOwned@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_id
 */

__int64 __fastcall imp_WdfRequestProbeAndLockUserBufferForWrite(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFREQUEST__ *Request,
        void *Buffer,
        unsigned __int64 Length,
        WDFMEMORY__ **MemoryObject)
{
  WDFMEMORY__ **v7; // rsi
  __int64 result; // rax
  unsigned int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  FxNonPagedObject *v13; // r9
  int IsDriverOwned; // r14d
  unsigned __int8 v15; // r8
  unsigned __int8 v16; // dl
  unsigned int v17; // r8d
  signed int v18; // eax
  unsigned int v19; // ebx
  unsigned __int64 v20; // rax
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
  if ( !Buffer )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v7 = MemoryObject;
  if ( !MemoryObject )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(pRequest->m_Globals, v9, 9u, (FxVerifierDownlevelOption)pRequest)
      && (irql = 0,
          FxNonPagedObject::Lock(v13, &irql, v12),
          IsDriverOwned = FxRequest::VerifyRequestIsDriverOwned(pRequest, pFxDriverGlobals),
          FxNonPagedObject::Unlock(pRequest, irql, v15),
          IsDriverOwned < 0) )
    {
      return (unsigned int)IsDriverOwned;
    }
    else if ( (unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(
                              v11,
                              v10,
                              v12,
                              (unsigned __int64)v13)
           && Length > 0xFFFFFFFF )
    {
      WPP_IFR_SF_id(pFxDriverGlobals, v16, v17, 0x44u, (const _GUID *)ObjectGlobals, Length);
      return 3221225485LL;
    }
    else
    {
      v18 = FxRequest::ProbeAndLockForWrite(pRequest, Buffer, Length, &pMemory);
      v19 = v18;
      if ( v18 >= 0 )
      {
        if ( pMemory->m_ObjectSize )
        {
          v20 = (unsigned __int64)pMemory ^ 0xFFFFFFFFFFFFFFF8uLL;
        }
        else
        {
          v20 = 0LL;
        }
        *v7 = (WDFMEMORY__ *)v20;
      }
      else
      {
        WPP_IFR_SF_D(pFxDriverGlobals, 2u, 0x10u, 0x45u, (_GUID *)WPP_FxRequestApi_cpp_Traceguids, v18);
      }
      return v19;
    }
  }
  return result;
}
