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
  NTSTATUS result; // eax

  LdrpSearchResourceSection_U((unsigned __int64)DllHandle, ResourcePath, Count, 2u, ResourceDirectory);
  return result;
}
