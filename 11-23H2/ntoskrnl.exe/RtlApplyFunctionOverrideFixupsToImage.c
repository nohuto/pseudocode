/*
 * XREFs of RtlApplyFunctionOverrideFixupsToImage
 * Callers:
 *     MiApplyFunctionOverrideToBootDrivers
 *     MiMapSystemImageWithLargePage
 * Callees:
 *     RtlImageNtHeaderEx
 *     RtlpCaptureDynamicRelocationTableRva
 */

NTSTATUS __fastcall RtlApplyFunctionOverrideFixupsToImage(PVOID BaseOfImage, ULONG64 Size)
{
  unsigned int v2; // ebx
  NTSTATUS result; // eax
  PIMAGE_NT_HEADERS v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+48h] [rbp+20h] BYREF

  v2 = Size;
  v6 = 0;
  result = RtlImageNtHeaderEx(0, BaseOfImage, (unsigned int)Size, &v5);
  if ( result >= 0 )
  {
    result = RtlpCaptureDynamicRelocationTableRva(BaseOfImage, v2, &v6);
    if ( result == STATUS_NOT_SUPPORTED )
    {
      return 0;
    }
    else if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
