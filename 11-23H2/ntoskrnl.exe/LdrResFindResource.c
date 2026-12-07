/*
 * XREFs of LdrResFindResource
 * Callers:
 *     sub_140B1B730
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
  unsigned __int64 v10[5]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Flags & 0xC02) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10[2] = (unsigned __int64)Language;
  v10[0] = (unsigned __int64)Type;
  v10[1] = (unsigned __int64)Name;
  return LdrResSearchResource(
           DllHandle,
           v10,
           3u,
           Flags,
           ResourceBuffer,
           ResourceLength,
           (PWSTR)CultureName,
           CultureNameLength);
}
