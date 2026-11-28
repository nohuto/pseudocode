/*
 * XREFs of WheaFindErrorRecordSection @ 0x1C002F5E8
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x1C002F490 (PciWheaRecoverErrorSource.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall WheaFindErrorRecordSection(
        PWHEA_ERROR_RECORD Record,
        const GUID *SectionType,
        PWHEA_ERROR_RECORD_SECTION_DESCRIPTOR *SectionDescriptor,
        PVOID *SectionData)
{
  NTSTATUS v4; // ebx
  int SectionCount; // eax
  _WHEA_ERROR_RECORD_SECTION_DESCRIPTOR *v9; // rsi
  unsigned int v10; // ebp
  __int64 SectionOffset; // rdx

  v4 = 0;
  if ( !Record )
    return -1073741811;
  if ( !SectionDescriptor )
    return -1073741811;
  if ( Record->Header.Signature != 1380274243 )
    return -1073741811;
  if ( Record->Header.Revision.AsUSHORT != 528 )
    return -1073741811;
  if ( Record->Header.SignatureEnd != -1 )
    return -1073741811;
  SectionCount = Record->Header.SectionCount;
  if ( !(_WORD)SectionCount || Record->Header.Length < 72 * SectionCount + 128 )
    return -1073741811;
  v9 = Record->SectionDescriptor;
  v10 = 0;
  do
  {
    if ( RtlCompareMemory(&v9->SectionType, &PCI_RECOVERY_SECTION_GUID, 0x10uLL) == 16 )
      break;
    ++v9;
    ++v10;
  }
  while ( v10 < Record->Header.SectionCount );
  if ( v10 >= Record->Header.SectionCount )
    return -1073741275;
  SectionOffset = v9->SectionOffset;
  if ( (unsigned int)(SectionOffset + v9->SectionLength) > Record->Header.Length )
    return -1073741811;
  *SectionDescriptor = v9;
  if ( SectionData )
    *SectionData = (char *)Record + SectionOffset;
  return v4;
}
