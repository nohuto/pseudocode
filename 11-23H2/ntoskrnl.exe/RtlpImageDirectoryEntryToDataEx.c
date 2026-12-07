/*
 * XREFs of RtlpImageDirectoryEntryToDataEx
 * Callers:
 *     RtlImageDirectoryEntryToData
 * Callees:
 *     RtlImageNtHeaderEx
 *     RtlpImageDirectoryEntryToData32
 *     RtlpImageDirectoryEntryToData64
 */

NTSTATUS __fastcall RtlpImageDirectoryEntryToDataEx(
        unsigned __int64 BaseOfImage,
        char a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char **a5)
{
  char **v5; // rsi
  char v8; // di
  PVOID v9; // rbx
  NTSTATUS result; // eax
  unsigned __int16 Magic; // ax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  OutHeaders = 0LL;
  v8 = a2;
  v9 = (PVOID)BaseOfImage;
  *a5 = 0LL;
  if ( (BaseOfImage & 3) != 0 )
  {
    v8 = 0;
    v9 = (PVOID)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (BaseOfImage & 1) == 0 )
    {
      v8 = a2;
    }
  }
  result = RtlImageNtHeaderEx(1u, v9, 0LL, &OutHeaders);
  if ( OutHeaders )
  {
    Magic = OutHeaders->OptionalHeader.Magic;
    if ( Magic == 267 )
    {
      return RtlpImageDirectoryEntryToData32((char *)v9, v8, a3, a4, OutHeaders, v5);
    }
    else if ( Magic == 523 )
    {
      return RtlpImageDirectoryEntryToData64((char *)v9, v8, a3, a4, OutHeaders, v5);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return result;
}
