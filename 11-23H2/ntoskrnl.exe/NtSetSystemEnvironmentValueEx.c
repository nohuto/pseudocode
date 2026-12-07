/*
 * XREFs of NtSetSystemEnvironmentValueEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpFirmwareAccessAppContainerCheck
 *     ExpSetFirmwareEnvironmentVariable
 *     ExRaiseDatatypeMisalignment
 *     ExSetFirmwareEnvironmentVariable
 *     memmove
 *     PsIsProcessAppContainer
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        ULONG BufferLength,
        ULONG Attributes)
{
  unsigned __int16 v8; // ax
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  size_t *Pool2; // rax
  size_t *v12; // rdi
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  char v15; // [rsp+30h] [rbp-78h]
  ULONG ValueLength; // [rsp+38h] [rbp-70h]
  UNICODE_STRING Src; // [rsp+48h] [rbp-60h]
  GUID v18; // [rsp+68h] [rbp-40h] BYREF

  v18 = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return ExSetFirmwareEnvironmentVariable(
             (PUNICODE_STRING)VariableName,
             (LPGUID)VendorGuid,
             Buffer,
             BufferLength,
             Attributes);
  }
  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( ((unsigned __int8)VariableName & 3) != 0 )
  {
    goto LABEL_31;
  }
  Src = *VariableName;
  v8 = _mm_cvtsi128_si32(*(__m128i *)VariableName);
  if ( !v8 )
  {
    return STATUS_ACCESS_VIOLATION;
  }
  if ( ((__int64)Src.Buffer & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v9 = (unsigned __int64)Src.Buffer + v8;
  if ( v9 > 0x7FFFFFFF0000LL || (wchar_t *)v9 < Src.Buffer )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  if ( ((unsigned __int8)VendorGuid & 3) != 0 )
  {
LABEL_31:
    ExRaiseDatatypeMisalignment();
  }
  ValueLength = Buffer != 0LL ? BufferLength : 0;
  if ( ValueLength )
  {
    v10 = (char *)Buffer + (Buffer != 0LL ? BufferLength : 0);
    if ( (unsigned __int64)v10 > 0x7FFFFFFF0000LL || v10 < Buffer )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  v15 = SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, 1);
  if ( v15 )
  {
    goto LABEL_23;
  }
  if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v15 = ExpFirmwareAccessAppContainerCheck(2);
  }
  if ( !v15 )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
LABEL_23:
  v18 = *VendorGuid;
  Pool2 = (size_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Src.Length + 2LL, 'rvnE');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, Src.Buffer, Src.Length);
  *((_WORD *)v12 + ((unsigned __int64)Src.Length >> 1)) = 0;
  v13 = *(_QWORD *)&v18.Data1 - ExpSecureBootVendorGuid;
  if ( *(_QWORD *)&v18.Data1 == ExpSecureBootVendorGuid )
  {
    v13 = *(_QWORD *)v18.Data4 - 0x4B788FE7F42860BDLL;
  }
  if ( v13 || wcsnicmp((const wchar_t *)v12, L"Kernel_", 7uLL) )
  {
    v14 = ExpSetFirmwareEnvironmentVariable(v12, (__int64)&v18, (unsigned __int64)Buffer, ValueLength, Attributes, 1);
    ExFreePoolWithTag(v12, 0);
    return v14;
  }
  else
  {
    ExFreePoolWithTag(v12, 0);
    return STATUS_ACCESS_DENIED;
  }
}
