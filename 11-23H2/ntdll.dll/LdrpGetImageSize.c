/*
 * XREFs of LdrpGetImageSize
 * Callers:
 *     LdrpAccessResourceData
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     RtlImageNtHeader
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpGetImageSize(__int64 a1, __int64 *a2)
{
  void *v3; // rbp
  NTSTATUS VirtualMemory; // ebx
  __int64 SizeOfImage; // rdi
  PIMAGE_NT_HEADERS v7; // rax
  _BYTE MemoryInformation[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]

  v3 = (void *)(a1 & 0xFFFFFFFFFFFFFFFCuLL);
  VirtualMemory = 0;
  SizeOfImage = 0LL;
  v7 = RtlImageNtHeader((PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL));
  if ( !v7 )
  {
    goto LABEL_8;
  }
  if ( (a1 & 1) == 0 )
  {
    if ( v7->OptionalHeader.Magic == 267 || v7->OptionalHeader.Magic == 523 )
    {
      SizeOfImage = v7->OptionalHeader.SizeOfImage;
      goto LABEL_4;
    }
LABEL_8:
    VirtualMemory = STATUS_INVALID_IMAGE_FORMAT;
    goto LABEL_4;
  }
  SizeOfImage = LdrpGetFileSizeFromLoadAsDataTable(a1);
  if ( !SizeOfImage )
  {
    VirtualMemory = ZwQueryVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      v3,
                      MemoryRegionInformation,
                      MemoryInformation,
                      0x30uLL,
                      0LL);
    if ( VirtualMemory < 0 )
    {
      VirtualMemory = STATUS_INVALID_VIEW_SIZE;
    }
    else
    {
      SizeOfImage = v10;
    }
  }
LABEL_4:
  *a2 = SizeOfImage;
  return (unsigned int)VirtualMemory;
}
