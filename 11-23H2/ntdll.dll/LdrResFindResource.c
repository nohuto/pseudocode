/*
 * XREFs of LdrResFindResource
 * Callers:
 *     <none>
 * Callees:
 *     LdrResSearchResource
 */

NTSTATUS LdrResFindResource(
        PVOID DllHandle,
        PCWSTR Type,
        PCWSTR Name,
        PCWSTR Language,
        PVOID *ResourceBuffer,
        PSIZE_T ResourceLength,
        PVOID CultureName,
        PULONG CultureNameLength,
        ULONG Flags)
{
  unsigned __int64 ResourcePath[5]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Flags & 0xC02) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ResourcePath[2] = (unsigned __int64)Language;
  ResourcePath[0] = (unsigned __int64)Type;
  ResourcePath[1] = (unsigned __int64)Name;
  return LdrResSearchResource(
           DllHandle,
           ResourcePath,
           3u,
           Flags,
           ResourceBuffer,
           ResourceLength,
           (PWSTR)CultureName,
           CultureNameLength);
}
