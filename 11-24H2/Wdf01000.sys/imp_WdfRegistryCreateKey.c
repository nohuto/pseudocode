/*
 * XREFs of imp_WdfRegistryCreateKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?_VerifyStateSeparationRegistryPolicy@FxRegKey@@SAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?CreateWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KKPEAKPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfRegistryCreateKey(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *ParentKey,
        _UNICODE_STRING *KeyName,
        unsigned int DesiredAccess,
        ULONG CreateOptions,
        unsigned int *CreateDisposition,
        _WDF_OBJECT_ATTRIBUTES *KeyAttributes,
        WDFKEY__ **Key)
{
  _WDF_OBJECT_ATTRIBUTES *v8; // rsi
  _FX_DRIVER_GLOBALS *v9; // r13
  _FX_DRIVER_GLOBALS *v10; // rbx
  _FX_DRIVER_GLOBALS *v11; // rcx
  void *v13; // r12
  WDFKEY__ **v14; // r14
  __int64 result; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // r9
  FX_POOL **v18; // rax
  FxRegKey *v19; // rdi
  int v20; // esi
  unsigned __int64 ParentObject; // rdx
  signed int v22; // eax
  ULONG_PTR retaddr; // [rsp+88h] [rbp+40h]
  unsigned int localDisposition; // [rsp+90h] [rbp+48h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+98h] [rbp+50h] BYREF
  FxObject *pParent; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+60h]

  v27 = DesiredAccess;
  v8 = KeyAttributes;
  v9 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  v10 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pFxDriverGlobals = CONTAINING_RECORD(DriverGlobals, _FX_DRIVER_GLOBALS, Public);
  v11 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  localDisposition = 0;
  if ( ParentKey )
  {
    pParent = 0LL;
    FxObjectHandleGetPtrAndGlobals(v11, (unsigned __int64)ParentKey, 0x1006u, (void **)&pParent, &pFxDriverGlobals);
    v13 = *(void **)&pParent[1].m_Type;
LABEL_3:
    v10 = pFxDriverGlobals;
    goto LABEL_4;
  }
  v13 = 0LL;
  if ( (int)FxValidateObjectAttributesForParentHandle(v11, KeyAttributes, 0) >= 0 )
  {
    ParentObject = (unsigned __int64)v8->ParentObject;
    pParent = 0LL;
    FxObjectHandleGetPtrAndGlobals(v10, ParentObject, 0x1000u, (void **)&pParent, &pFxDriverGlobals);
    goto LABEL_3;
  }
LABEL_4:
  if ( !KeyName )
  {
    FxVerifierNullBugCheck(v10, retaddr);
  }
  v14 = Key;
  if ( !Key )
  {
    FxVerifierNullBugCheck(v10, retaddr);
  }
  *Key = 0LL;
  pFxDriverGlobals = 0LL;
  result = FxVerifierCheckIrqlLevel(v10, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateObjectAttributes(v10, v8, 0);
    if ( (int)result >= 0 )
    {
      result = FxValidateUnicodeString(v10, KeyName);
      if ( (int)result >= 0 )
      {
        v18 = FxObjectHandleAlloc2(v10, v16, 0x78uLL, v17, v8, 0, FxObjectTypeExternal);
        v19 = (FxRegKey *)v18;
        if ( !v18 )
        {
          WPP_IFR_SF_D(v10, 2u, 2u, 0xCu, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, 0xC000009A);
          return 3221225626LL;
        }
        FxObject::FxObject((FxObject *)v18, (_FX_DRIVER_GLOBALS *)0x1006, 0x78u, v10);
        v19->m_Lock = 0LL;
        v19->m_ObjectFlags |= 0x11u;
        v19->m_Key = 0LL;
        v19->__vftable = (FxRegKey_vtbl *)FxRegKey::`vftable';
        v20 = FxObject::Commit(v19, v8, (void **)&pFxDriverGlobals, 0LL, 1u);
        if ( v20 >= 0 )
        {
          v22 = FxRegKey::CreateWithDvIsolation(v19, v13, KeyName, v27, CreateOptions, &localDisposition, v9);
          v20 = v22;
          if ( v22 >= 0 )
          {
            FxRegKey::_VerifyStateSeparationRegistryPolicy(v19->m_Globals, v19->m_Key);
            if ( CreateDisposition )
            {
              *CreateDisposition = localDisposition;
            }
            *v14 = (WDFKEY__ *)pFxDriverGlobals;
            return (unsigned int)v20;
          }
          WPP_IFR_SF_D(v10, 2u, 2u, 0xDu, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, v22);
        }
        FxObject::DeleteFromFailedCreate(v19);
        return (unsigned int)v20;
      }
    }
  }
  return result;
}
