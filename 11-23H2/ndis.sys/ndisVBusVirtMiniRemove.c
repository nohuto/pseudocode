/*
 * XREFs of ?ndisVBusVirtMiniRemove@@YAJPEBU_UNICODE_STRING@@0@Z
 * Callers:
 *     NdisIMVBusDeviceRemove
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ndisVBusVirtMiniRemove(const struct _UNICODE_STRING *a1, const struct _UNICODE_STRING *a2)
{
  unsigned int v5; // ebx

  if ( !ExAcquireRundownProtection(&unk_1C00F5570) )
  {
    return 3221225635LL;
  }
  v5 = (*((__int64 (__fastcall **)(const struct _UNICODE_STRING *, const struct _UNICODE_STRING *))unk_1C00F5560 + 1))(
         a1,
         a2);
  ExReleaseRundownProtection(&unk_1C00F5570);
  return v5;
}
