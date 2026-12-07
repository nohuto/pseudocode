/*
 * XREFs of ?BuildFromWdmList@FxCmResList@@QEAAJPEAU_CM_RESOURCE_LIST@@E@Z
 * Callers:
 *     ?PnpMatchResources@FxPkgPnp@@IEAAJXZ
 *     ?PnpSendStartDeviceDownTheStackOverload@FxPkgFdo@@EEAAEXZ
 * Callees:
 *     ??0FxResourceCm@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ?Add@FxCollectionInternal@@QEAAEPEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?Clear@FxCollectionInternal@@QEAAXXZ
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 */

__int64 __fastcall FxCmResList::BuildFromWdmList(
        FxCmResList *this,
        _CM_RESOURCE_LIST *WdmResourceList,
        unsigned __int8 AccessFlags)
{
  FxCollectionInternal *v3; // r14
  unsigned int v7; // edi
  unsigned int Count; // r15d
  unsigned int v9; // ebx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  FX_POOL **v12; // rax
  FxObject *v13; // rax
  FX_POOL *v14; // rdi
  FxPoolTypeOrPoolFlags v16; // [rsp+40h] [rbp-28h] BYREF

  v3 = &this->FxCollectionInternal;
  v7 = 0;
  FxCollectionInternal::Clear(&this->FxCollectionInternal);
  this->m_AccessFlags = AccessFlags;
  if ( WdmResourceList )
  {
    Count = WdmResourceList->List[0].PartialResourceList.Count;
    v9 = 0;
    PartialDescriptors = WdmResourceList->List[0].PartialResourceList.PartialDescriptors;
    if ( Count )
    {
      while ( 1 )
      {
        m_Globals = this->m_Globals;
        *(_QWORD *)&v16.UsePoolType = 0LL;
        v16.u.PoolFlags = 64LL;
        v12 = FxObjectHandleAllocCommon(m_Globals, &v16, 0x90uLL, 0, 0LL, 0, FxObjectTypeInternal);
        if ( !v12 )
        {
          break;
        }
        FxResourceCm::FxResourceCm((FxResourceCm *)v12, this->m_Globals, PartialDescriptors);
        v14 = (FX_POOL *)v13;
        if ( !v13 )
        {
          break;
        }
        FxObject::AssignParentObject(v13, this);
        if ( !FxCollectionInternal::Add(v3, this->m_Globals, v14) )
        {
          break;
        }
        ++v9;
        ++PartialDescriptors;
        v7 = 0;
        if ( v9 >= Count )
        {
          return v7;
        }
      }
      v7 = -1073741670;
      FxCollectionInternal::Clear(v3);
    }
  }
  return v7;
}
