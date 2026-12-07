/*
 * XREFs of RtlDuplicateUnicodeString
 * Callers:
 *     DifRtlDuplicateUnicodeStringWrapper
 *     DrvDbGetObjectDatabaseNode
 *     EtwpCovSampModuleGetName
 *     ExpCovCreateUnloadedModuleEntry
 *     ExpCovQueryInformation
 *     ExpCovReadFriendlyName
 *     ExpCovReadRequestBuffer
 *     ExpCovResetInformation
 *     MiFindHotPatchRecord
 *     MiGetAllRegisteredPatches
 *     MiResolveImageReferences
 *     NtManageHotPatch
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbRegisterNode
 *     PiGetServiceNameInfo
 *     PipAddBindingId
 *     PipAddRequestToEdge
 *     PnpEarlyLaunchImageNotificationPreProcess
 * Callees:
 *     ExFreePool
 *     ExpAllocateStringRoutine
 *     memmove
 *     RtlValidateUnicodeString
 */

NTSTATUS __stdcall RtlDuplicateUnicodeString(ULONG Flags, PCUNICODE_STRING StringIn, PUNICODE_STRING StringOut)
{
  char v5; // r15
  unsigned __int16 Length; // di
  wchar_t *v7; // rsi
  NTSTATUS result; // eax
  unsigned __int16 v9; // bx
  wchar_t *StringRoutine; // rax

  v5 = Flags;
  Length = 0;
  v7 = 0LL;
  if ( (Flags & 0xFFFFFFFC) != 0 || !StringOut || (Flags & 3) == 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlValidateUnicodeString(0, StringIn);
  if ( result < 0 )
  {
    return result;
  }
  if ( StringIn )
  {
    Length = StringIn->Length;
  }
  if ( (v5 & 1) != 0 && Length == 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  if ( (v5 & 1) != 0 )
  {
    v9 = Length + 2;
  }
  else
  {
    v9 = Length;
  }
  if ( (v5 & 2) == 0 && !Length )
  {
    v9 = 0;
  }
  if ( !v9 )
  {
    goto LABEL_20;
  }
  StringRoutine = (wchar_t *)ExpAllocateStringRoutine(v9);
  v7 = StringRoutine;
  if ( StringRoutine )
  {
    if ( Length )
    {
      memmove(StringRoutine, StringIn->Buffer, Length);
    }
    if ( (v5 & 1) != 0 )
    {
      v7[(unsigned __int64)Length >> 1] = 0;
    }
LABEL_20:
    StringOut->MaximumLength = v9;
    StringOut->Length = Length;
    StringOut->Buffer = v7;
    return 0;
  }
  return STATUS_NO_MEMORY;
}
