/*
 * XREFs of ?ndisVBusVirtMiniAdd@@YAJPEBU_UNICODE_STRING@@00@Z
 * Callers:
 *     NdisIMVBusDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ndisVBusVirtMiniAdd(
        const struct _UNICODE_STRING *a1,
        const struct _UNICODE_STRING *a2,
        const struct _UNICODE_STRING *a3)
{
  unsigned int v7; // ebx

  if ( !ExAcquireRundownProtection(&unk_1C00F5570) )
  {
    return 3221225635LL;
  }
  v7 = (*(__int64 (__fastcall **)(const struct _UNICODE_STRING *, const struct _UNICODE_STRING *, const struct _UNICODE_STRING *))unk_1C00F5560)(
         a1,
         a2,
         a3);
  ExReleaseRundownProtection(&unk_1C00F5570);
  return v7;
}
