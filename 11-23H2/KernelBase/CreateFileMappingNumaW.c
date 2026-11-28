/*
 * XREFs of CreateFileMappingNumaW @ 0x1800449A0
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x1800296B0 (BasepLoadLibraryAsDataFileInternal.c)
 *     CreateFileMappingW @ 0x1800447B0 (CreateFileMappingW.c)
 *     CreateFileMappingFromApp @ 0x18008A7F0 (CreateFileMappingFromApp.c)
 *     GetFileVersionInfoByHandle @ 0x180122590 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180044DC0 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateFileMappingNumaW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName,
        DWORD nndPreferred)
{
  ULONG AllocationAttributes; // edi
  ACCESS_MASK v11; // esi
  ULONG SectionPageProtection; // ebx
  _UNICODE_STRING *p_DestinationString; // r8
  int v14; // eax
  LARGE_INTEGER *v15; // r9
  HANDLE FileHandle; // rcx
  ULONG v17; // ecx
  _DWORD v19[2]; // [rsp+40h] [rbp-78h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-70h] BYREF
  HANDLE SectionHandle; // [rsp+50h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v23[56]; // [rsp+68h] [rbp-50h] BYREF

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_39;
  AllocationAttributes = flProtect & 0xDD800000;
  v11 = 983045;
  SectionPageProtection = flProtect & 0xDD800000 ^ flProtect;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  switch ( SectionPageProtection )
  {
    case 4u:
      v11 = 983047;
      break;
    case 0x40u:
      v11 = 983055;
      break;
    case 0x20u:
    case 0x80u:
      v11 = 983053;
      break;
    case 2u:
    case 8u:
      break;
    default:
LABEL_39:
      RtlSetLastWin32Error(0x57u);
      return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v14 = BaseFormatObjectAttributes(v23, lpFileMappingAttributes, p_DestinationString, &ObjectAttributes);
  if ( v14 < 0 )
  {
LABEL_32:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    v15 = (LARGE_INTEGER *)v19;
    v19[0] = dwMaximumSizeLow;
    v19[1] = dwMaximumSizeHigh;
  }
  else
  {
    v15 = 0LL;
  }
  if ( hFile == (HANDLE)-1LL && !v15 )
    goto LABEL_39;
  FileHandle = 0LL;
  if ( hFile != (HANDLE)-1LL )
    FileHandle = hFile;
  if ( nndPreferred != -1 )
    AllocationAttributes |= nndPreferred + 1;
  v14 = NtCreateSection(
          &SectionHandle,
          v11,
          ObjectAttributes,
          v15,
          SectionPageProtection,
          AllocationAttributes,
          FileHandle);
  if ( v14 < 0 )
  {
    if ( v14 == -1073740702 || (unsigned int)(v14 + 1073740674) <= 1 )
      v14 = LdrAppxHandleIntegrityFailure((unsigned int)v14);
    goto LABEL_32;
  }
  if ( v14 == 0x40000000 )
    v17 = 183;
  else
    v17 = 0;
  RtlSetLastWin32Error(v17);
  return SectionHandle;
}
