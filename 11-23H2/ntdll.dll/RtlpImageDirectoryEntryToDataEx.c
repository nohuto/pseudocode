/*
 * XREFs of RtlpImageDirectoryEntryToDataEx
 * Callers:
 *     AvrfMiniLoadDll
 *     EtwpFindDebugId
 *     LdrEnumResources
 *     LdrImageDirectoryEntryToLoadConfig
 *     LdrpAccessResourceData
 *     LdrpCfgProcessLoadConfig
 *     LdrpCompleteMapModule
 *     LdrpCorFixupImage
 *     LdrpCorValidateImage
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpEnclaveAddForwarderModules
 *     LdrpFindDelayloadedMethod
 *     LdrpGetDelayloadDescriptor
 *     LdrpGetImportDescriptorForSnap
 *     LdrpHandleTlsData
 *     LdrpInitializeProcess
 *     LdrpInitializeTls
 *     LdrpIsILOnlyImage
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpProcessMachineMismatch
 *     LdrpRelocateImage
 *     LdrpSnapKernelBaseExtensions
 *     LdrRelocateImageWithBias
 *     LdrVerifyImageMatchesChecksumEx
 *     RtlCaptureImageExceptionValues
 *     RtlComputeImportTableHash
 *     RtlFindExportedRoutineByName
 *     RtlGetImageFileMachines
 *     RtlImageDirectoryEntryToData
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 */

NTSTATUS __fastcall RtlpImageDirectoryEntryToDataEx(
        unsigned __int64 BaseOfImage,
        char a2,
        unsigned __int16 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  int v6; // ebx
  char v7; // si
  __int64 v9; // rbp
  char *v10; // rdi
  NTSTATUS result; // eax
  PIMAGE_NT_HEADERS v12; // rcx
  __int64 VirtualAddress; // rdx
  unsigned int Size; // eax
  PVOID v15; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 0;
  v7 = a2;
  v9 = a3;
  v10 = (char *)BaseOfImage;
  OutHeaders = 0LL;
  *a5 = 0LL;
  if ( (BaseOfImage & 3) != 0 )
  {
    v10 = (char *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v7 = 0;
    if ( (BaseOfImage & 1) == 0 )
    {
      v7 = a2;
    }
  }
  result = RtlImageNtHeaderEx(1u, v10, 0LL, &OutHeaders);
  v12 = OutHeaders;
  if ( OutHeaders )
  {
    if ( OutHeaders->OptionalHeader.Magic == 267 )
    {
      if ( (unsigned int)v9 < HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
      {
        VirtualAddress = *((unsigned int *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v9);
        if ( (_DWORD)VirtualAddress )
        {
          Size = *((_DWORD *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v9 + 1);
          goto LABEL_10;
        }
        return STATUS_NOT_IMPLEMENTED;
      }
    }
    else if ( OutHeaders->OptionalHeader.Magic == 523
           && (unsigned int)v9 < OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[v9].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        Size = OutHeaders->OptionalHeader.DataDirectory[v9].Size;
LABEL_10:
        *a4 = Size;
        if ( v7 || (unsigned int)VirtualAddress < v12->OptionalHeader.SizeOfHeaders )
        {
          *v5 = &v10[VirtualAddress];
        }
        else
        {
          v15 = RtlAddressInSectionTable(v12, v10, VirtualAddress);
          *v5 = v15;
          return v15 == 0LL ? 0xC000000D : 0;
        }
        return v6;
      }
      return STATUS_NOT_IMPLEMENTED;
    }
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
