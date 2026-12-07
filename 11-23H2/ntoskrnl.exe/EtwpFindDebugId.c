/*
 * XREFs of EtwpFindDebugId
 * Callers:
 *     EtwpCovSampContextGetModule
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     EtwpIsValidImageAddress
 *     ExAllocatePool2
 *     memmove
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 */

__int64 __fastcall EtwpFindDebugId(char *BaseOfImage, size_t a2, void **a3, _DWORD *a4)
{
  _IMAGE_NT_HEADERS64 *v6; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned int i; // r15d
  size_t v12; // rcx
  size_t v13; // rdi
  const void *v14; // rax
  void **v15; // rcx
  PVOID Pool2; // rax
  ULONG Size[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-70h]
  _IMAGE_NT_HEADERS64 *v20; // [rsp+40h] [rbp-68h]
  PVOID v21; // [rsp+48h] [rbp-60h]
  __int128 v22; // [rsp+50h] [rbp-58h]
  size_t NumberOfBytes; // [rsp+60h] [rbp-48h]
  int v24; // [rsp+68h] [rbp-40h]

  v6 = RtlImageNtHeader(BaseOfImage);
  v20 = v6;
  if ( !v6 )
  {
    return 3221225595LL;
  }
  Size[0] = 0;
  v7 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 6u, Size);
  v8 = v7;
  v21 = v7;
  if ( !v7 || Size[0] < 0x1C )
  {
    return 3221225485LL;
  }
  v9 = Size[0];
  if ( !EtwpIsValidImageAddress(v6, BaseOfImage, a2, (unsigned __int64)v7, Size[0]) )
  {
    return 3221225595LL;
  }
  v10 = v9 / 0x1C;
  for ( i = 0; ; ++i )
  {
    v19 = i;
    if ( i >= (unsigned int)v10 )
    {
      return 3221226021LL;
    }
    v22 = *(_OWORD *)v8;
    NumberOfBytes = v8[2];
    v24 = *((_DWORD *)v8 + 6);
    v12 = HIDWORD(NumberOfBytes);
    if ( HIDWORD(NumberOfBytes) > a2 )
    {
      return 3221225485LL;
    }
    v13 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes > a2 || v12 > a2 - (unsigned int)NumberOfBytes )
    {
      return 3221225485LL;
    }
    if ( HIDWORD(v22) == 2 )
    {
      *(_QWORD *)Size = &BaseOfImage[v12];
      if ( !EtwpIsValidImageAddress(
              v20,
              BaseOfImage,
              a2,
              (unsigned __int64)&BaseOfImage[v12],
              (unsigned int)NumberOfBytes) )
      {
        return 3221225595LL;
      }
      v14 = *(const void **)Size;
      if ( **(_DWORD **)Size == 1396986706 )
      {
        break;
      }
    }
    v8 = (_QWORD *)((char *)v8 + 28);
    v21 = v8;
  }
  if ( (unsigned int)v13 < 0x1C )
  {
    return 3221225595LL;
  }
  if ( *a4 >= (unsigned int)v13 )
  {
    v15 = a3;
LABEL_16:
    *a4 = v13;
    memmove(*v15, v14, v13);
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'bwtE');
  v15 = a3;
  *a3 = Pool2;
  if ( Pool2 )
  {
    v14 = *(const void **)Size;
    goto LABEL_16;
  }
  return 3221225495LL;
}
