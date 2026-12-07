/*
 * XREFs of ?_OpenKey@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAPEAXK@Z
 * Callers:
 *     ?FxIFRGetDriverMultiString@@YAJKPEAGPEAK@Z
 *     ?OpenWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?RegisterClientVersion@_FX_DRIVER_GLOBALS@@QEAAXPEBU_UNICODE_STRING@@@Z
 *     FxLibraryGlobalsQueryRegistrySettings
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FxRegKey::_OpenKey(
        void *ParentKey,
        _UNICODE_STRING *KeyName,
        void **Key,
        ACCESS_MASK DesiredAccess)
{
  _OBJECT_ATTRIBUTES oa; // [rsp+20h] [rbp-38h] BYREF

  *(&oa.Length + 1) = 0;
  memset(&oa.Attributes + 1, 0, 20);
  oa.RootDirectory = ParentKey;
  oa.ObjectName = KeyName;
  oa.Length = 48;
  oa.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  return ZwOpenKey(Key, DesiredAccess, &oa);
}
