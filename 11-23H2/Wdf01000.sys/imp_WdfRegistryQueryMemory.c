/*
 * XREFs of imp_WdfRegistryQueryMemory
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxMemoryObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@W4_POOL_TYPE@@K_KPEAPEAV1@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?QueryValue@FxRegKey@@QEAAJPEBU_UNICODE_STRING@@KPEAXPEAK2@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qZd
 */

__int64 __fastcall imp_WdfRegistryQueryMemory(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *Key,
        _UNICODE_STRING *ValueName,
        _POOL_TYPE PoolType,
        _WDF_OBJECT_ATTRIBUTES *MemoryAttributes,
        WDFMEMORY__ **Memory,
        unsigned int *ValueType)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  void **v11; // r12
  __int64 result; // rax
  unsigned int v13; // r8d
  unsigned int v14; // edi
  ULONG Tag; // ecx
  void *v16; // rax
  FX_POOL **v17; // rax
  FX_POOL_TRACKER *v18; // r15
  int v19; // edi
  int v20; // eax
  unsigned int v21; // r14d
  ULONG v22; // r9d
  __int64 v23; // rbx
  void *v24; // rax
  unsigned __int16 v25; // r9
  const _GUID *ValueLengthQueried; // [rsp+20h] [rbp-30h]
  __m128i pObject; // [rsp+40h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+38h]
  unsigned int dataLength; // [rsp+90h] [rbp+40h] BYREF
  FxRegKey *pKey; // [rsp+A0h] [rbp+50h] BYREF
  _POOL_TYPE v31; // [rsp+A8h] [rbp+58h]

  v31 = PoolType;
  pKey = 0LL;
  dataLength = 0;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Key, 0x1006u, (void **)&pKey);
  m_Globals = pKey->m_Globals;
  if ( !ValueName )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  v11 = (void **)Memory;
  if ( !Memory )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  *Memory = 0LL;
  result = FxVerifierCheckIrqlLevel(m_Globals, 0);
  if ( (int)result >= 0 )
  {
    if ( m_Globals->FxVerifierOn )
    {
      VfCheckNxPoolType((unsigned int)PoolType, retaddr, m_Globals->Tag);
    }
    result = FxValidateObjectAttributes(m_Globals, MemoryAttributes, 0);
    if ( (int)result >= 0 )
    {
      result = FxValidateUnicodeString(m_Globals, ValueName);
      if ( (int)result >= 0 )
      {
        result = FxRegKey::QueryValue(pKey, ValueName, 0, 0LL, &dataLength, 0LL);
        if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147483643 )
        {
          v14 = dataLength;
          if ( !dataLength )
          {
            WPP_IFR_SF_qZd(m_Globals, 0, v13, 0xFu, ValueLengthQueried, Key, ValueName);
            return 3221225609LL;
          }
          Tag = m_Globals->Tag;
          v16 = (void *)retaddr;
          pObject.m128i_i64[0] = 0LL;
          pObject.m128i_i64[1] = 256LL;
          if ( !m_Globals->FxPoolTrackingOn )
          {
            v16 = 0LL;
          }
          v17 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &pObject, dataLength, Tag, v16);
          v18 = (FX_POOL_TRACKER *)v17;
          if ( !v17 )
          {
            v19 = -1073741670;
            WPP_IFR_SF_qd(m_Globals, 2u, 2u, 0x10u, WPP_FxRegistryAPI_cpp_Traceguids, Key, -1073741670);
            return (unsigned int)v19;
          }
          v20 = FxRegKey::QueryValue(pKey, ValueName, v14, v17, &dataLength, ValueType);
          v19 = v20;
          if ( v20 < 0 )
          {
            v25 = 18;
          }
          else
          {
            v21 = dataLength;
            v22 = m_Globals->Tag;
            pObject.m128i_i64[0] = 0LL;
            v20 = FxMemoryObject::_Create(
                    m_Globals,
                    MemoryAttributes,
                    v31,
                    v22,
                    dataLength,
                    (FxMemoryObject **)&pObject);
            v19 = v20;
            if ( v20 >= 0 )
            {
              v23 = pObject.m128i_i64[0];
              v19 = FxObject::Commit((FxObject *)pObject.m128i_i64[0], MemoryAttributes, v11, 0LL, 1u);
              if ( v19 < 0 )
              {
                FxObject::ClearEvtCallbacks((FxObject *)v23);
                (*(void (**)(void))(*(_QWORD *)v23 + 48LL))();
              }
              else
              {
                v24 = (void *)(**(__int64 (__fastcall ***)(__int64))(v23 + 104))(v23 + 104);
                memmove(v24, v18, v21);
              }
              goto LABEL_26;
            }
            v25 = 17;
          }
          WPP_IFR_SF_qd(m_Globals, 2u, 2u, v25, WPP_FxRegistryAPI_cpp_Traceguids, Key, v20);
LABEL_26:
          FxPoolFree(v18);
          return (unsigned int)v19;
        }
      }
    }
  }
  return result;
}
