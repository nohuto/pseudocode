/*
 * XREFs of imp_VfWdfFileObjectWdmGetFileObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_FILE_OBJECT *__fastcall imp_VfWdfFileObjectWdmGetFileObject(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFFILEOBJECT__ *FileObject)
{
  return WdfVersion.Functions.pfnWdfFileObjectWdmGetFileObject(DriverGlobals, FileObject);
}
