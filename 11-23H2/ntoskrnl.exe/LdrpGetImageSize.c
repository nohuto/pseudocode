/*
 * XREFs of LdrpGetImageSize
 * Callers:
 *     LdrpAccessResourceData
 *     LdrpAccessResourceDataNoMultipleLanguage
 * Callees:
 *     LdrpKrnGetDataTableEntry
 *     RtlImageNtHeader
 */

__int64 __fastcall LdrpGetImageSize(unsigned __int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 SizeOfImage; // rdi
  PIMAGE_NT_HEADERS v6; // rax
  PVOID *DataTableEntry; // rax
  __int64 result; // rax
  unsigned __int16 Magic; // cx

  v3 = 0;
  SizeOfImage = 0LL;
  v6 = RtlImageNtHeader((PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL));
  if ( !v6 )
  {
    goto LABEL_9;
  }
  if ( (a1 & 1) == 0 )
  {
    Magic = v6->OptionalHeader.Magic;
    if ( Magic == 267 || Magic == 523 )
    {
      SizeOfImage = v6->OptionalHeader.SizeOfImage;
      goto LABEL_5;
    }
LABEL_9:
    v3 = -1073741701;
    goto LABEL_5;
  }
  DataTableEntry = LdrpKrnGetDataTableEntry(a1);
  if ( DataTableEntry )
  {
    SizeOfImage = *((unsigned int *)DataTableEntry + 16);
  }
LABEL_5:
  result = v3;
  *a2 = SizeOfImage;
  return result;
}
