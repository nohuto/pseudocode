/*
 * XREFs of NtUserCreateWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsEditionGetProcessWindowStationEntryPointSupported
 */

NTSTATUS NtUserCreateWindowStation(
        POBJECT_ATTRIBUTES ObjectAttributes,
        ACCESS_MASK DesiredAccess,
        HANDLE KeyboardLayoutHandle,
        PVOID KeyboardLayoutOffset,
        PVOID NlsTableOffset,
        PVOID KeyboardDescriptor,
        PCUNICODE_STRING LanguageIdString,
        ULONG KeyboardLocale)
{
  unsigned int v8; // edi
  NTSTATUS v12; // ebx

  v8 = (unsigned int)KeyboardLayoutOffset;
  v12 = 0;
  if ( (int)IsEditionGetProcessWindowStationEntryPointSupported() >= 0 && qword_1C028D358 )
  {
    return qword_1C028D358(
             ObjectAttributes,
             DesiredAccess,
             KeyboardLayoutHandle,
             v8,
             (_DWORD)NlsTableOffset,
             KeyboardDescriptor,
             LanguageIdString,
             KeyboardLocale);
  }
  return v12;
}
