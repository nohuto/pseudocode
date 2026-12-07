/*
 * XREFs of RtlpCaptureDynamicRelocationTableRva
 * Callers:
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlPerformRetpolineRelocationsOnImageEx
 *     RtlUpdateImportRelocationsInImage
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlImageNtHeaderEx
 */

NTSTATUS __fastcall RtlpCaptureDynamicRelocationTableRva(PVOID BaseOfImage, ULONG64 Size, int *a3)
{
  unsigned int v3; // ebp
  _DWORD *Config; // rax
  __int64 v7; // rbx
  int v8; // esi
  NTSTATUS result; // eax
  int v10; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+58h] [rbp+20h] BYREF

  v3 = Size;
  OutHeaders = 0LL;
  Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage);
  if ( !Config || *Config < 0xC8u )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( *Config < 0xE6u )
  {
    if ( *((_QWORD *)Config + 24) )
    {
      v10 = Config[48] - (_DWORD)BaseOfImage;
      goto LABEL_8;
    }
    return STATUS_NOT_SUPPORTED;
  }
  v7 = *((unsigned __int16 *)Config + 114);
  v8 = Config[56];
  if ( !(_WORD)v7 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  result = RtlImageNtHeaderEx(0, BaseOfImage, v3, &OutHeaders);
  if ( result < 0 )
  {
    return result;
  }
  if ( (unsigned __int16)v7 > OutHeaders->FileHeader.NumberOfSections )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  v10 = v8 + *(_DWORD *)((char *)OutHeaders + 40 * v7 + OutHeaders->FileHeader.SizeOfOptionalHeader - 4);
LABEL_8:
  *a3 = v10;
  return 0;
}
