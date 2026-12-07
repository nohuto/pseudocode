/*
 * XREFs of PpmOpenRegistryKey
 * Callers:
 *     PpmRegisterSpmSettings
 * Callees:
 *     ZwOpenKey
 */

NTSTATUS __fastcall PpmOpenRegistryKey(UNICODE_STRING *a1, __int64 a2, __int64 a3, void *a4, PHANDLE KeyHandle)
{
  OBJECT_ATTRIBUTES v6; // [rsp+20h] [rbp-38h] BYREF

  memset(&v6.Attributes + 1, 0, 20);
  *(_QWORD *)&v6.Length = 48LL;
  v6.ObjectName = a1;
  v6.RootDirectory = a4;
  v6.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  return ZwOpenKey(KeyHandle, KEY_ENUMERATE_SUB_KEYS, &v6);
}
