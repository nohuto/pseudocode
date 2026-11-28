/*
 * XREFs of SetCurrentDirectoryW @ 0x180074440
 * Callers:
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCurrentDirectoryW(LPCWSTR lpPathName)
{
  BOOL v1; // ebx
  NTSTATUS inited; // eax
  int v3; // eax
  NTSTATUS v5; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  DestinationString = 0LL;
  if ( !lpPathName )
  {
    v5 = -1073741811;
LABEL_7:
    BaseSetLastNTError(v5);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
  {
    v5 = inited;
    goto LABEL_7;
  }
  v3 = RtlSetCurrentDirectory_U(&DestinationString);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return v1;
}
