/*
 * XREFs of imp_WdfRegistryQueryMultiString
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?_QueryValue@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEBU_UNICODE_STRING@@K1PEAK3@Z
 *     ?_SearchForDevice@FxDeviceBase@@SAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?_VerifyMultiSzString@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAGK@Z
 *     ?Add@FxCollection@@QEAAEPEAVFxObject@@@Z
 *     ?Assign@FxString@@QEAAJPEBG@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Remove@FxCollectionInternal@@QEAAJK@Z
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qZd
 */

__int64 __fastcall imp_WdfRegistryQueryMultiString(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *Key,
        _UNICODE_STRING *ValueName,
        _WDF_OBJECT_ATTRIBUTES *StringsAttributes,
        WDFCOLLECTION__ *Collection)
{
  WDFCOLLECTION__ *v8; // r14
  _FX_DRIVER_GLOBALS *v9; // rdi
  __int64 result; // rax
  unsigned __int8 v11; // dl
  int v12; // ebx
  unsigned int v13; // r8d
  unsigned int v14; // ebx
  ULONG Tag; // ecx
  void *v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  const wchar_t *v19; // r13
  FX_POOL **v20; // rax
  FxString *v21; // rax
  FxObject *v22; // rsi
  FxObject *v23; // rcx
  __int64 v24; // rax
  unsigned int i; // esi
  _FX_DRIVER_GLOBALS **ObjectGlobals; // [rsp+20h] [rbp-50h]
  FxCollection *pCollection; // [rsp+40h] [rbp-30h] BYREF
  __m128i pFxDriverGlobals; // [rsp+50h] [rbp-20h] BYREF
  FxRegKey *pKey; // [rsp+60h] [rbp-10h] BYREF
  FxDeviceBase *v30; // [rsp+68h] [rbp-8h]
  ULONG_PTR retaddr; // [rsp+A8h] [rbp+38h]
  void *dummy; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int type; // [rsp+C0h] [rbp+50h] BYREF
  _WDF_OBJECT_ATTRIBUTES *ObjectType; // [rsp+C8h] [rbp+58h]

  ObjectType = StringsAttributes;
  pFxDriverGlobals.m128i_i64[0] = 0LL;
  pCollection = 0LL;
  pKey = 0LL;
  LODWORD(dummy) = 0;
  type = 0;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Key,
    0x1006u,
    (void **)&pKey,
    (_FX_DRIVER_GLOBALS **)&pFxDriverGlobals);
  if ( !ValueName )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)pFxDriverGlobals.m128i_i64[0], retaddr);
  }
  v8 = Collection;
  if ( !Collection )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)pFxDriverGlobals.m128i_i64[0], retaddr);
  }
  v9 = (_FX_DRIVER_GLOBALS *)pFxDriverGlobals.m128i_i64[0];
  result = FxValidateObjectAttributes((_FX_DRIVER_GLOBALS *)pFxDriverGlobals.m128i_i64[0], StringsAttributes, 0);
  if ( (int)result >= 0 )
  {
    result = FxVerifierCheckIrqlLevel(v9, 0);
    if ( (int)result >= 0 )
    {
      result = FxValidateUnicodeString(v9, ValueName);
      if ( (int)result >= 0 )
      {
        FxObjectHandleGetPtr(v9, (unsigned __int64)v8, 0x100Eu, (void **)&pCollection);
        v30 = FxDeviceBase::_SearchForDevice(v9, StringsAttributes);
        v12 = FxRegKey::_QueryValue(pKey->m_Globals, pKey->m_Key, ValueName, 0, 0LL, (unsigned int *)&dummy, &type);
        if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147483643 )
        {
          if ( type != 7 )
          {
            return 3221225508LL;
          }
          v14 = (unsigned int)dummy;
          if ( !(_DWORD)dummy )
          {
            WPP_IFR_SF_qZd(v9, v11, v13, 0x14u, (const _GUID *)ObjectGlobals, Key, ValueName);
            return 3221225609LL;
          }
          Tag = v9->Tag;
          v16 = (void *)retaddr;
          pFxDriverGlobals.m128i_i64[0] = 0LL;
          pFxDriverGlobals.m128i_i64[1] = 256LL;
          if ( !v9->FxPoolTrackingOn )
          {
            v16 = 0LL;
          }
          pFxDriverGlobals.m128i_i64[0] = (__int64)FxPoolAllocator(
                                                     v9,
                                                     &v9->FxPoolFrameworks,
                                                     &pFxDriverGlobals,
                                                     (unsigned int)dummy,
                                                     Tag,
                                                     v16);
          if ( !pFxDriverGlobals.m128i_i64[0] )
          {
            WPP_IFR_SF_qd(v9, 2u, 2u, 0x15u, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, -1073741670);
            return 3221225626LL;
          }
          v12 = FxRegKey::_QueryValue(
                  pKey->m_Globals,
                  pKey->m_Key,
                  ValueName,
                  v14,
                  (void *)pFxDriverGlobals.m128i_i64[0],
                  (unsigned int *)&dummy,
                  &type);
          if ( v12 >= 0 )
          {
            v12 = FxRegKey::_VerifyMultiSzString(
                    v9,
                    ValueName,
                    (wchar_t *)pFxDriverGlobals.m128i_i64[0],
                    (unsigned int)dummy);
            if ( v12 >= 0 )
            {
              v19 = (const wchar_t *)pFxDriverGlobals.m128i_i64[0];
              type = pCollection->m_Count;
              while ( 1 )
              {
                if ( !*v19 )
                {
                  goto LABEL_41;
                }
                v20 = FxObjectHandleAlloc2(v9, v17, 0x78uLL, v18, ObjectType, 0, FxObjectTypeExternal);
                if ( !v20 )
                {
                  break;
                }
                FxString::FxString((FxString *)v20, v9);
                v22 = v21;
                if ( !v21 )
                {
                  break;
                }
                if ( v30 )
                {
                  v21->m_DeviceBase = v30;
                }
                v12 = FxString::Assign(v21, v19);
                v23 = v22;
                if ( v12 < 0 )
                {
                  goto LABEL_31;
                }
                v12 = FxObject::Commit(v22, ObjectType, &dummy, 0LL, 1u);
                v23 = v22;
                if ( v12 < 0 )
                {
                  goto LABEL_31;
                }
                if ( !FxCollection::Add(pCollection, (FX_POOL *)v22) )
                {
                  v12 = -1073741670;
                  WPP_IFR_SF_qqd(
                    v9,
                    2u,
                    2u,
                    0x16u,
                    (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids,
                    Key,
                    Collection,
                    0xC000009A);
                  v23 = v22;
LABEL_31:
                  FxObject::DeleteFromFailedCreate(v23);
LABEL_36:
                  WPP_IFR_SF_qd(v9, 2u, 2u, 0x17u, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, v12);
                  for ( i = type;
                        pCollection->m_Count > i;
                        FxCollectionInternal::Remove(&pCollection->FxCollectionInternal, i) )
                  {
                    ;
                  }
                  goto LABEL_41;
                }
                v24 = -1LL;
                do
                {
                  ++v24;
                }
                while ( v19[v24] );
                v19 += v24 + 1;
              }
              v12 = -1073741670;
              goto LABEL_36;
            }
          }
LABEL_41:
          FxPoolFree(pFxDriverGlobals.m128i_i64[0]);
        }
        else
        {
          WPP_IFR_SF_qd(v9, 2u, 2u, 0x13u, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, v12);
        }
        return (unsigned int)v12;
      }
    }
  }
  return result;
}
