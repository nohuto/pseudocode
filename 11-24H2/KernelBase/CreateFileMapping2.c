/*
 * XREFs of CreateFileMapping2 @ 0x180190120
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180066B50 (BaseFormatObjectAttributes.c)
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
  _UNICODE_STRING *p_DestinationString; // r8
  ULONG v12; // ecx
  NTSTATUS v14; // eax
  ULONG v16; // edi
  LARGE_INTEGER *v17; // r14
  ULONG v18; // ecx
  LARGE_INTEGER v19; // [rsp+58h] [rbp-51h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  HANDLE SectionHandle; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v23[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+A8h] [rbp-1h]

  p_DestinationString = 0LL;
  v12 = 0;
  SectionHandle = 0LL;
  v19.QuadPart = 0LL;
  v24 = 0LL;
  v25 = 0;
  ObjectAttributes = 0LL;
  memset(v23, 0, sizeof(v23));
  DestinationString = 0LL;
  if ( (AllocationAttributes & 0x2271FFFF) != 0 )
  {
LABEL_2:
    v14 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  v16 = 0x8000000;
  if ( AllocationAttributes )
    v16 = AllocationAttributes;
  if ( (v16 & 0x40000) == 0 && File == (HANDLE)-1LL )
    File = 0LL;
  if ( MaximumSize )
  {
    v19.QuadPart = MaximumSize;
    v17 = &v19;
  }
  else
  {
    v17 = 0LL;
  }
  if ( ExtendedParameters )
  {
    while ( v12 < ParameterCount )
    {
      if ( (unsigned __int64)*(_BYTE *)&ExtendedParameters[v12].0 - 1 > 1 )
        goto LABEL_2;
      ++v12;
    }
  }
  if ( Name )
  {
    RtlInitUnicodeString(&DestinationString, Name);
    p_DestinationString = &DestinationString;
  }
  v14 = BaseFormatObjectAttributes(
          (__int64)v23,
          (__int64)SecurityAttributes,
          (__int64)p_DestinationString,
          &ObjectAttributes);
  if ( v14 < 0 )
    goto LABEL_3;
  v14 = NtCreateSectionEx(
          &SectionHandle,
          DesiredAccess,
          ObjectAttributes,
          v17,
          PageProtection,
          v16,
          File,
          ExtendedParameters,
          ParameterCount);
  if ( v14 < 0 )
  {
    if ( v14 == -1073740702 || (unsigned int)(v14 + 1073740674) <= 1 )
      v14 = LdrAppxHandleIntegrityFailure((unsigned int)v14);
    goto LABEL_3;
  }
  if ( v14 == 0x40000000 )
    v18 = 183;
  else
    v18 = 0;
  RtlSetLastWin32Error(v18);
  return SectionHandle;
}
