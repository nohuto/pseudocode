/*
 * XREFs of ?LoadDriver@@YAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?Reference@DriverService@@QEAAJXZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LoadDriver(struct _UNICODE_STRING *a1)
{
  return ZwLoadDriver(a1);
}
