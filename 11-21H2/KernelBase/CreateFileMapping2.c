/*
 * XREFs of CreateFileMapping2 @ 0x180149D80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180052B20 (BaseFormatObjectAttributes.c)
 */

HANDLE __cdecl CreateFileMapping2(
        HANDLE File,
        SECURITY_ATTRIBUTES *SecurityAttributes,
        ULONG DesiredAccess,
        ULONG PageProtection,
        ULONG AllocationAttributes,
        ULONG64 MaximumSize,
        PCWSTR Name,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  HANDLE FileHandle; // r14
  NTSTATUS v13; // eax
  ULONG v15; // esi
  LARGE_INTEGER *v16; // rbp
  MEM_EXTENDED_PARAMETER *v17; // rdi
  ULONG ExtendedParameterCount; // ebx
  ULONG v19; // ecx
  MEM_EXTENDED_PARAMETER *v20; // rdx
  _UNICODE_STRING *p_DestinationString; // r8
  ULONG v22; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-78h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v26[48]; // [rsp+70h] [rbp-58h] BYREF
  LARGE_INTEGER v27; // [rsp+D0h] [rbp+8h] BYREF

  FileHandle = 0LL;
  if ( File != (HANDLE)-1LL )
    FileHandle = File;
  if ( (AllocationAttributes & 0x2275FFFF) != 0 )
  {
LABEL_4:
    v13 = -1073741811;
LABEL_5:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  v15 = 0x8000000;
  if ( AllocationAttributes )
    v15 = AllocationAttributes;
  if ( MaximumSize )
  {
    v27.QuadPart = MaximumSize;
    v16 = &v27;
  }
  else
  {
    v16 = 0LL;
  }
  v17 = ExtendedParameters;
  ExtendedParameterCount = ParameterCount;
  if ( ExtendedParameters )
  {
    v19 = 0;
    if ( ParameterCount )
    {
      v20 = ExtendedParameters;
      while ( (unsigned __int64)*(_BYTE *)&v20->0 - 1 <= 1 )
      {
        ++v19;
        ++v20;
        if ( v19 >= ParameterCount )
          goto LABEL_16;
      }
      goto LABEL_4;
    }
  }
LABEL_16:
  if ( Name )
  {
    RtlInitUnicodeString(&DestinationString, Name);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v13 = BaseFormatObjectAttributes(
          (__int64)v26,
          (__int64)SecurityAttributes,
          (__int64)p_DestinationString,
          &ObjectAttributes);
  if ( v13 < 0 )
    goto LABEL_5;
  v13 = NtCreateSectionEx(
          &SectionHandle,
          DesiredAccess,
          ObjectAttributes,
          v16,
          PageProtection,
          v15,
          FileHandle,
          v17,
          ExtendedParameterCount);
  if ( v13 < 0 )
  {
    if ( v13 == -1073740702 || (unsigned int)(v13 + 1073740674) <= 1 )
      v13 = LdrAppxHandleIntegrityFailure((unsigned int)v13);
    goto LABEL_5;
  }
  if ( v13 == 0x40000000 )
    v22 = 183;
  else
    v22 = 0;
  RtlSetLastWin32Error(v22);
  return SectionHandle;
}
