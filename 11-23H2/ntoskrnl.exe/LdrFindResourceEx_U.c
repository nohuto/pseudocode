/*
 * XREFs of LdrFindResourceEx_U
 * Callers:
 *     <none>
 * Callees:
 *     LdrpSearchResourceSection_U
 */

NTSTATUS LdrFindResourceEx_U(
        ULONG Flags,
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  return LdrpSearchResourceSection_U(
           (char *)DllHandle,
           (__int64 *)ResourcePath,
           Count,
           Flags,
           (ULONG **)ResourceDataEntry);
}
