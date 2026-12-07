/*
 * XREFs of LdrResFindResourceDirectory
 * Callers:
 *     <none>
 * Callees:
 *     LdrResSearchResource
 */

NTSTATUS LdrResFindResourceDirectory(
        PVOID DllHandle,
        PCWSTR Type,
        PCWSTR Name,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PVOID CultureName,
        PULONG CultureNameLength,
        ULONG Flags)
{
  PCWSTR v8; // rax
  __int64 v9; // r8
  unsigned __int64 ResourcePath[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (Flags & 0xC00) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = (PCWSTR)ResourcePath[0];
  if ( Type )
  {
    v8 = Type;
  }
  ResourcePath[0] = (unsigned __int64)v8;
  v9 = Type != 0LL;
  if ( Name )
  {
    ResourcePath[1] = (unsigned __int64)Name;
    LODWORD(v9) = 2;
  }
  return LdrResSearchResource(
           DllHandle,
           ResourcePath,
           v9,
           Flags | 2,
           (PVOID *)ResourceDirectory,
           0LL,
           (PWSTR)CultureName,
           CultureNameLength);
}
