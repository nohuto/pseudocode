/*
 * XREFs of ?_Create@FxDisposeList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 * Callers:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?Initialize@FxDriver@@QEAAJPEBU_UNICODE_STRING@@PEAU_WDF_DRIVER_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     imp_WdfDeviceMiniportCreate
 * Callees:
 *     ??0FxDisposeList@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxDisposeList@@QEAAJPEAX@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxDisposeList::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _DEVICE_OBJECT *WdmObject,
        FxDisposeList **pObject)
{
  FX_POOL **v6; // rax
  FxDisposeList *v7; // rax
  FxDisposeList *v8; // rbx
  int v9; // edi
  FxPoolTypeOrPoolFlags v11; // [rsp+40h] [rbp-18h] BYREF

  *pObject = 0LL;
  *(_QWORD *)&v11.UsePoolType = 0LL;
  v11.u.PoolFlags = 64LL;
  v6 = FxObjectHandleAllocCommon(FxDriverGlobals, &v11, 0xA0uLL, 0, 0LL, 0, FxObjectTypeInternal);
  if ( !v6 )
  {
    return 3221225626LL;
  }
  FxDisposeList::FxDisposeList((FxDisposeList *)v6, FxDriverGlobals);
  v8 = v7;
  if ( !v7 )
  {
    return 3221225626LL;
  }
  v9 = FxDisposeList::Initialize(v7, WdmObject);
  if ( v9 < 0 )
  {
    FxObject::ClearEvtCallbacks(v8);
    v8->DeleteObject(v8);
  }
  else
  {
    *pObject = v8;
  }
  return (unsigned int)v9;
}
