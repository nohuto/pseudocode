/*
 * XREFs of GetModuleHandleExW @ 0x1800623B0
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801012E4 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  BOOL v4; // ebx
  char v5; // si
  HMODULE v6; // rax
  int DllHandle; // edi
  NTSTATUS v9; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = dwFlags;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 || (dwFlags & 3) == 3 || !lpModuleName && (dwFlags & 4) != 0 )
  {
    v9 = -1073741585;
LABEL_19:
    BaseSetLastNTError(v9);
    return v4;
  }
  if ( !phModule )
  {
    v9 = -1073741584;
    goto LABEL_19;
  }
  if ( !lpModuleName )
  {
    v4 = 1;
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    return v4;
  }
  if ( (dwFlags & 4) != 0 )
  {
    v6 = (HMODULE)RtlPcToFileHeader((PVOID)lpModuleName, &BaseOfImage);
    BaseOfImage = v6;
    if ( !v6 )
    {
      DllHandle = -1073741515;
      goto LABEL_21;
    }
    DllHandle = 0;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, lpModuleName);
    DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
    if ( DllHandle < 0 )
      goto LABEL_21;
    v6 = (HMODULE)BaseOfImage;
  }
  if ( (v5 & 2) == 0 )
  {
    DllHandle = LdrAddRefDll(v5 & 1, v6);
    if ( DllHandle >= 0 )
    {
      v6 = (HMODULE)BaseOfImage;
      goto LABEL_14;
    }
LABEL_21:
    BaseSetLastNTError(DllHandle);
    v6 = 0LL;
  }
LABEL_14:
  *phModule = v6;
  return DllHandle >= 0;
}
