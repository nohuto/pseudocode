/*
 * XREFs of KGetAppModelStateSeparatedRegKeyPath @ 0x1800E29EC
 * Callers:
 *     KIsSideloadingEnabled @ 0x1800E280C (KIsSideloadingEnabled.c)
 *     KIsUnlockSettingEnabled @ 0x1800E2B04 (KIsUnlockSettingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x18015A71C (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 */

__int64 __fastcall KGetAppModelStateSeparatedRegKeyPath(
        PCWSTR SourceID,
        PCWSTR DefaultPath,
        PUNICODE_STRING DestinationString)
{
  NTSTATUS PersistedStateLocation; // eax
  NTSTATUS inited; // ebx
  WCHAR *TargetPath; // rdi
  SIZE_T Size; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(Size) = 0;
  if ( DestinationString )
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               SourceID,
                               L"TargetNtPath",
                               DefaultPath,
                               LocationTypeRegistry,
                               0LL,
                               0,
                               (PULONG)&Size);
    inited = PersistedStateLocation;
    if ( PersistedStateLocation >= 0 )
    {
      return (unsigned int)-1073741823;
    }
    else if ( PersistedStateLocation == -2147483643 )
    {
      TargetPath = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
      if ( TargetPath )
      {
        inited = RtlGetPersistedStateLocation(
                   SourceID,
                   L"TargetNtPath",
                   DefaultPath,
                   LocationTypeRegistry,
                   TargetPath,
                   Size,
                   (PULONG)&Size);
        if ( inited < 0 || (inited = RtlInitUnicodeStringEx(DestinationString, TargetPath), inited < 0) )
          FreeEnvironmentStringsW(TargetPath);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)inited;
}
