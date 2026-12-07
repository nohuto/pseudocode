/*
 * XREFs of imp_WdfWaitLockCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxWaitLock@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@EPEAPEAUWDFWAITLOCK__@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfWaitLockCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *LockAttributes,
        WDFWAITLOCK__ **Lock)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  __int64 result; // rax
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]
  FxObject *parent; // [rsp+40h] [rbp+8h] BYREF

  parent = 0LL;
  m_Globals = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( (int)FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], LockAttributes, 0) >= 0 )
  {
    FxObjectHandleGetPtr(m_Globals, (unsigned __int64)LockAttributes->ParentObject, 0x1000u, (void **)&parent);
    m_Globals = parent->m_Globals;
  }
  if ( !Lock )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  result = FxValidateObjectAttributes(m_Globals, LockAttributes, 0);
  if ( (int)result >= 0 )
  {
    return FxWaitLock::_Create(m_Globals, LockAttributes, (_FX_DRIVER_GLOBALS *)parent, 1u, Lock);
  }
  return result;
}
