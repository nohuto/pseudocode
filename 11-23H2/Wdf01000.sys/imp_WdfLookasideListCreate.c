/*
 * XREFs of imp_WdfLookasideListCreate
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxLookasideList@@QEAA@PEAU_FX_DRIVER_GLOBALS@@GK@Z
 *     ??0FxPagedLookasideListFromPool@@QEAA@PEAU_FX_DRIVER_GLOBALS@@KPEAVFxDeviceBase@@1@Z
 *     ?_SearchForDevice@FxDeviceBase@@SAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?FxIsPagedPoolType@@YAEW4_POOL_TYPE@@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qqqqd
 */

__int64 __fastcall imp_WdfLookasideListCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *LookasideAttributes,
        unsigned __int64 BufferSize,
        _POOL_TYPE PoolType,
        _WDF_OBJECT_ATTRIBUTES *MemoryAttributes,
        unsigned int PoolTag,
        WDFLOOKASIDE__ **PLookaside)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  unsigned __int64 v8; // r15
  int v11; // eax
  _WDF_OBJECT_ATTRIBUTES *v12; // r13
  _FX_DRIVER_GLOBALS *v13; // rcx
  void *ParentObject; // rdx
  WDFLOOKASIDE__ **v15; // r12
  __int64 result; // rax
  unsigned int Tag; // esi
  unsigned __int16 v18; // dx
  FX_POOL **v19; // rdi
  FX_POOL **v20; // rax
  void (__fastcall *const *v21)(); // rax
  FxDeviceBase *v22; // r15
  FxDeviceBase *v23; // rdi
  const void *ObjectHandleUnchecked; // rax
  const void *_a4; // rdx
  FX_POOL **v26; // rax
  int v27; // ebx
  FxPoolTypeOrPoolFlags v28; // [rsp+50h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+38h]
  FxObject *pParent; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v31; // [rsp+B0h] [rbp+50h]

  v31 = BufferSize;
  m_Globals = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  v8 = BufferSize;
  pParent = 0LL;
  v11 = FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], LookasideAttributes, 0);
  v12 = MemoryAttributes;
  v13 = m_Globals;
  if ( v11 < 0 )
  {
    if ( (int)FxValidateObjectAttributesForParentHandle(m_Globals, MemoryAttributes, 0) < 0 )
    {
      goto LABEL_6;
    }
    ParentObject = v12->ParentObject;
    v13 = m_Globals;
  }
  else
  {
    ParentObject = LookasideAttributes->ParentObject;
  }
  FxObjectHandleGetPtr(v13, (unsigned __int64)ParentObject, 0x1000u, (void **)&pParent);
  m_Globals = pParent->m_Globals;
LABEL_6:
  v15 = PLookaside;
  if ( !PLookaside )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  PLookaside = 0LL;
  *v15 = 0LL;
  if ( !v8 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0x12u, 0xAu, WPP_FxLookasideListAPI_cpp_Traceguids, 0xC000000D);
    return 3221225485LL;
  }
  result = FxValidateObjectAttributes(m_Globals, LookasideAttributes, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateObjectAttributes(m_Globals, v12, 0);
    if ( (int)result >= 0 )
    {
      Tag = PoolTag;
      if ( !PoolTag )
      {
        Tag = m_Globals->Tag;
      }
      if ( m_Globals->FxVerifierOn )
      {
        VfCheckNxPoolType((unsigned int)PoolType, retaddr, Tag);
      }
      if ( FxIsPagedPoolType(PoolType) )
      {
        result = FxVerifierCheckIrqlLevel(m_Globals, 0);
        if ( (int)result < 0 )
        {
          return result;
        }
        v22 = FxDeviceBase::_SearchForDevice(m_Globals, LookasideAttributes);
        v23 = FxDeviceBase::_SearchForDevice(m_Globals, v12);
        if ( v22 && v23 && v22 != v23 )
        {
          FxObject::GetObjectHandleUnchecked(v23);
          ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(v22);
          WPP_IFR_SF_qqqqd(
            m_Globals,
            (unsigned __int8)_a4,
            0x12u,
            0xBu,
            WPP_FxLookasideListAPI_cpp_Traceguids,
            ObjectHandleUnchecked,
            LookasideAttributes->ParentObject,
            _a4,
            v12->ParentObject,
            -1073741811);
          return 3221225485LL;
        }
        *(_QWORD *)&v28.UsePoolType = 0LL;
        v28.u.PoolFlags = 64LL;
        v26 = FxObjectHandleAllocCommon(m_Globals, &v28, 0x200uLL, 0, LookasideAttributes, 0, FxObjectTypeExternal);
        if ( !v26 )
        {
          return 3221225626LL;
        }
        FxPagedLookasideListFromPool::FxPagedLookasideListFromPool(
          (FxPagedLookasideListFromPool *)v26,
          m_Globals,
          Tag,
          v22,
          v23);
        v8 = v31;
      }
      else
      {
        *(_QWORD *)&v28.UsePoolType = 0LL;
        v28.u.PoolFlags = 64LL;
        if ( v8 >= 0x1000 )
        {
          v19 = FxObjectHandleAllocCommon(m_Globals, &v28, 0x1C0uLL, 0, LookasideAttributes, v18, FxObjectTypeExternal);
          v20 = 0LL;
          if ( v19 )
          {
            FxLookasideList::FxLookasideList((FxLookasideList *)v19, m_Globals, 0x1C0u, Tag);
            v21 = FxNPagedLookasideListFromPool::`vftable';
            goto LABEL_23;
          }
        }
        else
        {
          v19 = FxObjectHandleAllocCommon(m_Globals, &v28, 0x140uLL, 0, LookasideAttributes, v18, FxObjectTypeExternal);
          v20 = 0LL;
          if ( v19 )
          {
            FxLookasideList::FxLookasideList((FxLookasideList *)v19, m_Globals, 0x140u, Tag);
            v21 = FxNPagedLookasideList::`vftable';
LABEL_23:
            *v19 = (FX_POOL *)v21;
            goto LABEL_32;
          }
        }
      }
      v19 = v20;
      if ( v20 )
      {
LABEL_32:
        v27 = (*(__int64 (__fastcall **)(FX_POOL **, unsigned __int64, _WDF_OBJECT_ATTRIBUTES *))&(*v19)->PagedLock.m_Lock.Event.Header.Lock)(
                v19,
                v8,
                v12);
        if ( v27 < 0
          || (v27 = FxObject::Commit((FxObject *)v19, LookasideAttributes, (void **)&PLookaside, 0LL, 1u), v27 < 0) )
        {
          FxObject::ClearEvtCallbacks((FxObject *)v19);
          ((void (__fastcall *)(FX_POOL **))(*v19)->PagedLock.m_Lock.Owner)(v19);
        }
        else
        {
          *v15 = (WDFLOOKASIDE__ *)PLookaside;
        }
        return (unsigned int)v27;
      }
      return 3221225626LL;
    }
  }
  return result;
}
