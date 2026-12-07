/*
 * XREFs of imp_WdfMemoryCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxMemoryObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@W4_POOL_TYPE@@K_KPEAPEAV1@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?FxIsPagedPoolType@@YAEW4_POOL_TYPE@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfMemoryCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        _POOL_TYPE PoolType,
        unsigned int PoolTag,
        unsigned __int64 BufferSize,
        WDFMEMORY__ **Memory,
        void **Buffer)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  WDFMEMORY__ **v11; // rdi
  bool IsPagedPoolType; // al
  __int64 result; // rax
  unsigned __int64 v14; // r14
  FxMemoryObject *v15; // rbx
  int v16; // esi
  void **v17; // rdi
  FxMemoryObject *pBuffer; // [rsp+30h] [rbp-28h] BYREF
  WDFMEMORY__ *hMemory; // [rsp+38h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  FxObject *pParent; // [rsp+60h] [rbp+8h] BYREF

  pBuffer = 0LL;
  m_Globals = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  hMemory = 0LL;
  if ( (int)FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], Attributes, 0) >= 0 )
  {
    pParent = 0LL;
    FxObjectHandleGetPtr(m_Globals, (unsigned __int64)Attributes->ParentObject, 0x1000u, (void **)&pParent);
    m_Globals = pParent->m_Globals;
  }
  v11 = Memory;
  if ( !Memory )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  IsPagedPoolType = FxIsPagedPoolType(PoolType);
  result = FxVerifierCheckIrqlLevel(m_Globals, 2 - IsPagedPoolType);
  if ( (int)result >= 0 )
  {
    v14 = BufferSize;
    if ( BufferSize )
    {
      *v11 = 0LL;
      result = FxValidateObjectAttributes(m_Globals, Attributes, 0);
      if ( (int)result >= 0 )
      {
        if ( !PoolTag )
        {
          PoolTag = m_Globals->Tag;
        }
        if ( m_Globals->FxVerifierOn )
        {
          VfCheckNxPoolType((unsigned int)PoolType, retaddr, PoolTag);
        }
        result = FxMemoryObject::_Create(m_Globals, Attributes, PoolType, PoolTag, v14, &pBuffer);
        if ( (int)result >= 0 )
        {
          v15 = pBuffer;
          v16 = FxObject::Commit(pBuffer, Attributes, (void **)&hMemory, 0LL, 1u);
          if ( v16 < 0 )
          {
            FxObject::ClearEvtCallbacks(v15);
            ((void (*)(void))v15->DeleteObject)();
          }
          else
          {
            *v11 = hMemory;
            v17 = Buffer;
            if ( Buffer )
            {
              *v17 = (void *)v15->GetBuffer(&v15->IFxMemory);
            }
          }
          return (unsigned int)v16;
        }
      }
    }
    else
    {
      WPP_IFR_SF_D(m_Globals, 2u, 0x12u, 0xAu, WPP_FxMemoryBufferApi_cpp_Traceguids, 0xC000000D);
      return 3221225485LL;
    }
  }
  return result;
}
