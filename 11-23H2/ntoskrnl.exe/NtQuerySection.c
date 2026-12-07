/*
 * XREFs of NtQuerySection
 * Callers:
 *     <none>
 * Callees:
 *     MmGetSectionInformation
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtQuerySection(
        HANDLE SectionHandle,
        SECTION_INFORMATION_CLASS SectionInformationClass,
        PVOID SectionInformation,
        SIZE_T SectionInformationLength,
        PSIZE_T ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v10; // rcx
  SIZE_T v11; // rbx
  NTSTATUS v12; // edi
  SECTION_INFORMATION_CLASS v13; // edx
  PVOID v14; // rsi
  PVOID Object; // [rsp+30h] [rbp-28h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(SectionInformation, SectionInformationLength, 4u);
    if ( ReturnLength )
    {
      v10 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v10 = (__int64)ReturnLength;
      }
      *(_QWORD *)v10 = *(_QWORD *)v10;
    }
  }
  if ( SectionInformationClass )
  {
    if ( SectionInformationClass == SectionImageInformation )
    {
      v11 = 64LL;
    }
    else
    {
      if ( SectionInformationClass != SectionRelocationInformation
        && SectionInformationClass != SectionOriginalBaseInformation )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v11 = 8LL;
    }
  }
  else
  {
    v11 = 24LL;
  }
  if ( SectionInformationLength < v11 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(SectionHandle, 1u, MmSectionObjectType, PreviousMode, &Object, 0LL);
  if ( v12 >= 0 )
  {
    v13 = SectionInformationClass;
    v14 = Object;
    v12 = MmGetSectionInformation((__int64)Object, v13, (__int64)SectionInformation);
    if ( v12 >= 0 )
    {
      if ( ReturnLength )
      {
        *ReturnLength = v11;
      }
    }
    ObfDereferenceObject(v14);
  }
  return v12;
}
