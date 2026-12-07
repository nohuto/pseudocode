/*
 * XREFs of LdrFindResourceDirectory_U
 * Callers:
 *     <none>
 * Callees:
 *     LdrpSearchResourceSection_U
 */

NTSTATUS LdrFindResourceDirectory_U(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory)
{
  return LdrpSearchResourceSection_U((char *)DllHandle, (__int64 *)ResourcePath, Count, 2u, (ULONG **)ResourceDirectory);
}
