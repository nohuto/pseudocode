/*
 * XREFs of sub_180079ECC @ 0x180079ECC
 * Callers:
 *     sub_18008B648 @ 0x18008B648 (sub_18008B648.c)
 *     sub_1800A7DA0 @ 0x1800A7DA0 (sub_1800A7DA0.c)
 *     sub_18016C64C @ 0x18016C64C (sub_18016C64C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180079ECC(PCWSTR SourceID, PCWSTR DefaultPath, PUNICODE_STRING DestinationString)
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
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, TargetPath);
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
