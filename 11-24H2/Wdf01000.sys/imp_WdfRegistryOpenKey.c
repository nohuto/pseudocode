/*
 * XREFs of imp_WdfRegistryOpenKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?_VerifyStateSeparationRegistryPolicy@FxRegKey@@SAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?OpenWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfRegistryOpenKey(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *ParentKey,
        _UNICODE_STRING *KeyName,
        ACCESS_MASK DesiredAccess,
        _WDF_OBJECT_ATTRIBUTES *KeyAttributes,
        WDFKEY__ **Key)
{
  _WDF_OBJECT_ATTRIBUTES *v6; // rsi
  _FX_DRIVER_GLOBALS *v9; // rbx
  _FX_DRIVER_GLOBALS *v10; // rcx
  void *v11; // r13
  WDFKEY__ **v12; // r14
  __int64 result; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  FX_POOL **v16; // rax
  FxRegKey *v17; // rdi
  int v18; // esi
  signed int v19; // eax
  unsigned __int64 ParentObject; // rdx
  _FX_DRIVER_GLOBALS *v21; // [rsp+40h] [rbp-10h]
  ULONG_PTR retaddr; // [rsp+88h] [rbp+38h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+90h] [rbp+40h] BYREF
  FxObject *pParent; // [rsp+98h] [rbp+48h] BYREF
  WDFKEY__ *keyHandle; // [rsp+A0h] [rbp+50h] BYREF

  v6 = KeyAttributes;
  v21 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pFxDriverGlobals = CONTAINING_RECORD(DriverGlobals, _FX_DRIVER_GLOBALS, Public);
  keyHandle = 0LL;
  v9 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  v10 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( ParentKey )
  {
    pParent = 0LL;
    FxObjectHandleGetPtrAndGlobals(v10, (unsigned __int64)ParentKey, 0x1006u, (void **)&pParent, &pFxDriverGlobals);
    v11 = *(void **)&pParent[1].m_Type;
LABEL_3:
    v9 = pFxDriverGlobals;
    goto LABEL_4;
  }
  v11 = 0LL;
  if ( (int)FxValidateObjectAttributesForParentHandle(v10, KeyAttributes, 0) >= 0 )
  {
    ParentObject = (unsigned __int64)v6->ParentObject;
    pParent = 0LL;
    FxObjectHandleGetPtrAndGlobals(v9, ParentObject, 0x1000u, (void **)&pParent, &pFxDriverGlobals);
    goto LABEL_3;
  }
LABEL_4:
  if ( !KeyName )
  {
    FxVerifierNullBugCheck(v9, retaddr);
  }
  v12 = Key;
  if ( !Key )
  {
    FxVerifierNullBugCheck(v9, retaddr);
  }
  *Key = 0LL;
  result = FxVerifierCheckIrqlLevel(v9, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateObjectAttributes(v9, v6, 0);
    if ( (int)result >= 0 )
    {
      result = FxValidateUnicodeString(v9, KeyName);
      if ( (int)result >= 0 )
      {
        v16 = FxObjectHandleAlloc2(v9, v14, 0x78uLL, v15, v6, 0, FxObjectTypeExternal);
        v17 = (FxRegKey *)v16;
        if ( !v16 )
        {
          WPP_IFR_SF_D(v9, 2u, 2u, 0xAu, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, 0xC000009A);
          return 3221225626LL;
        }
        FxObject::FxObject((FxObject *)v16, (_FX_DRIVER_GLOBALS *)0x1006, 0x78u, v9);
        v17->m_Lock = 0LL;
        v17->m_ObjectFlags |= 0x11u;
        v17->m_Key = 0LL;
        v17->__vftable = (FxRegKey_vtbl *)FxRegKey::`vftable';
        v18 = FxObject::Commit(v17, v6, (void **)&keyHandle, 0LL, 1u);
        if ( v18 >= 0 )
        {
          v19 = FxRegKey::OpenWithDvIsolation(v17, v11, KeyName, DesiredAccess, v21);
          v18 = v19;
          if ( v19 >= 0 )
          {
            if ( (DesiredAccess & 0x50030006) != 0 )
            {
              FxRegKey::_VerifyStateSeparationRegistryPolicy(v17->m_Globals, v17->m_Key);
            }
            *v12 = keyHandle;
            return (unsigned int)v18;
          }
          WPP_IFR_SF_D(v9, 2u, 2u, 0xBu, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, v19);
        }
        FxObject::DeleteFromFailedCreate(v17);
        return (unsigned int)v18;
      }
    }
  }
  return result;
}
