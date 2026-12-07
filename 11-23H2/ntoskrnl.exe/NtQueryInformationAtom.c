/*
 * XREFs of NtQueryInformationAtom
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1030381881__private_IsEnabledDeviceUsage
 *     ProbeForWrite
 *     PsInvokeWin32Callout
 *     RtlDereferenceAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 */

NTSTATUS NtQueryInformationAtom(
        RTL_ATOM Atom,
        ATOM_INFORMATION_CLASS AtomInformationClass,
        PVOID AtomInformation,
        ULONG AtomInformationLength,
        PULONG ReturnLength)
{
  SIZE_T v5; // r15
  __int64 v10; // rcx
  ULONG v11; // esi
  NTSTATUS AtomsInAtomTable; // ebx
  ULONG v13; // eax
  ULONG AtomUsage; // [rsp+38h] [rbp-20h] BYREF
  ULONG AtomNameLength; // [rsp+3Ch] [rbp-1Ch] BYREF
  ULONG AtomFlags; // [rsp+40h] [rbp-18h] BYREF
  PVOID AtomTableHandle[2]; // [rsp+48h] [rbp-10h] BYREF

  v5 = AtomInformationLength;
  AtomFlags = 0;
  AtomTableHandle[0] = 0LL;
  AtomNameLength = 0;
  AtomUsage = 0;
  PsInvokeWin32Callout(2, (__int64)AtomTableHandle, 0, 0LL);
  if ( !AtomTableHandle[0] )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    ProbeForWrite(AtomInformation, v5, 4u);
    if ( ReturnLength )
    {
      v10 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v10 = (__int64)ReturnLength;
      }
      *(_DWORD *)v10 = *(_DWORD *)v10;
    }
  }
  v11 = 0;
  if ( AtomInformationClass )
  {
    if ( AtomInformationClass != AtomTableInformation )
    {
      AtomsInAtomTable = STATUS_INVALID_INFO_CLASS;
LABEL_22:
      if ( ReturnLength )
      {
        *ReturnLength = v11;
      }
      goto LABEL_24;
    }
    v11 = 4;
    if ( (unsigned int)v5 >= 4 )
    {
      AtomsInAtomTable = RtlQueryAtomsInAtomTable(
                           (__int64)AtomTableHandle[0],
                           (unsigned int)(v5 - 4) >> 1,
                           AtomInformation,
                           (__int64)AtomInformation + 4);
      if ( AtomsInAtomTable >= 0 )
      {
        v11 = 2 * *(_DWORD *)AtomInformation + 4;
      }
      goto LABEL_22;
    }
    if ( !(unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
  }
  else
  {
    v11 = 6;
    if ( (unsigned int)v5 >= 6 )
    {
      AtomUsage = 0;
      AtomNameLength = v5 - 6;
      AtomsInAtomTable = RtlQueryAtomInAtomTable(
                           AtomTableHandle[0],
                           Atom,
                           &AtomUsage,
                           &AtomFlags,
                           (PWSTR)AtomInformation + 3,
                           &AtomNameLength);
      if ( AtomsInAtomTable >= 0 )
      {
        *(_WORD *)AtomInformation = AtomUsage;
        *((_WORD *)AtomInformation + 1) = AtomFlags;
        v13 = AtomNameLength;
        *((_WORD *)AtomInformation + 2) = AtomNameLength;
        v11 = v13 + 8;
      }
      goto LABEL_22;
    }
    if ( !(unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
  }
  AtomsInAtomTable = STATUS_INFO_LENGTH_MISMATCH;
LABEL_24:
  if ( (unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
  {
    if ( AtomTableHandle[0] )
    {
      RtlDereferenceAtomTable(AtomTableHandle[0]);
    }
  }
  return AtomsInAtomTable;
}
