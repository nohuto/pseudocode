/*
 * XREFs of imp_WdfObjectReferenceActual
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetObjectFromHandle@FxObject@@SAPEAV1@PEAXPEAG@Z
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_WdfObjectReferenceActual(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Object,
        void *Tag,
        int Line,
        char *File)
{
  FxObject *ObjectFromHandle; // rax
  unsigned int v7; // r11d
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 ObjectOffset; // [rsp+48h] [rbp+10h] BYREF

  if ( !Object )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  ObjectOffset = 0;
  ObjectFromHandle = FxObject::_GetObjectFromHandle(Object, &ObjectOffset);
  if ( ObjectOffset )
  {
    ObjectFromHandle->AddRefOverride(ObjectFromHandle, ObjectOffset, Tag, v7, File);
  }
  else
  {
    FxObject::AddRef(ObjectFromHandle, Tag, v7, File);
  }
}
