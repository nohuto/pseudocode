/*
 * XREFs of imp_WdfCollectionCreate
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxNonPagedObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfCollectionCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *CollectionAttributes,
        WDFCOLLECTION__ **Collection)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  void *ParentObject; // rdx
  __int64 result; // rax
  FX_POOL **v8; // rax
  FX_POOL **v9; // rsi
  signed int _a1; // eax
  unsigned int v11; // edi
  FxPoolTypeOrPoolFlags v12; // [rsp+40h] [rbp-28h] BYREF
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  FxObject *pParent; // [rsp+70h] [rbp+8h] BYREF
  WDFCOLLECTION__ *hCol; // [rsp+80h] [rbp+18h] BYREF

  m_Globals = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  hCol = 0LL;
  if ( (int)FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], CollectionAttributes, 0) >= 0 )
  {
    ParentObject = CollectionAttributes->ParentObject;
    pParent = 0LL;
    FxObjectHandleGetPtr(m_Globals, (unsigned __int64)ParentObject, 0x1000u, (void **)&pParent);
    m_Globals = pParent->m_Globals;
  }
  if ( !Collection )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  *Collection = 0LL;
  result = FxValidateObjectAttributes(m_Globals, CollectionAttributes, 0);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&v12.UsePoolType = 0LL;
    v12.u.PoolFlags = 64LL;
    v8 = FxObjectHandleAllocCommon(m_Globals, &v12, 0x90uLL, 0, CollectionAttributes, 0, FxObjectTypeExternal);
    v9 = v8;
    if ( v8 )
    {
      FxNonPagedObject::FxNonPagedObject((FxNonPagedObject *)v8, 0x100Eu, 0x90u, m_Globals);
      *((_DWORD *)v9 + 30) = 0;
      v9[17] = (FX_POOL *)(v9 + 16);
      v9[16] = (FX_POOL *)(v9 + 16);
      *v9 = (FX_POOL *)FxIoResList::`vftable';
      _a1 = FxObject::Commit((FxObject *)v9, CollectionAttributes, (void **)&hCol, 0LL, 1u);
      v11 = _a1;
      if ( _a1 < 0 )
      {
        WPP_IFR_SF_D(m_Globals, 2u, 2u, 0xAu, WPP_FxCollectionApi_cpp_Traceguids, _a1);
        FxObject::ClearEvtCallbacks((FxObject *)v9);
        ((void (__fastcall *)(FX_POOL **))(*v9)->PagedLock.m_Lock.Owner)(v9);
      }
      else
      {
        *Collection = hCol;
      }
    }
    else
    {
      WPP_IFR_SF_(m_Globals, 2u, 2u, 0xBu, WPP_FxCollectionApi_cpp_Traceguids);
      return (unsigned int)-1073741670;
    }
    return v11;
  }
  return result;
}
