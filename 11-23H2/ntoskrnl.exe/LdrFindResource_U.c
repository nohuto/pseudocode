/*
 * XREFs of LdrFindResource_U
 * Callers:
 *     FindBitmapResource
 *     InitBootProcessor
 * Callees:
 *     LdrpSearchResourceSection_U
 */

NTSTATUS LdrFindResource_U(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  return LdrpSearchResourceSection_U((char *)DllHandle, (__int64 *)ResourcePath, Count, 0, (ULONG **)ResourceDataEntry);
}
