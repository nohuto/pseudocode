/*
 * XREFs of AslpFileGetVersionBlockImageOnly
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     AslFileMappingEnsure
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpMemoryCheckBounds
 *     memmove_0
 */

__int64 __fastcall AslpFileGetVersionBlockImageOnly(_QWORD *a1, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  unsigned __int16 *v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  int ImageResourceDirectoryRoot; // eax
  const char *v13; // r9
  __int64 v14; // r8
  int VersionBlockFromResourceRoot; // eax
  size_t v16; // rbx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v18; // rsi
  unsigned __int16 *v19; // rax
  __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  PHEAP ProcessHeap; // [rsp+48h] [rbp-40h]
  SIZE_T Size; // [rsp+A0h] [rbp+18h] BYREF
  void *Src; // [rsp+A8h] [rbp+20h] BYREF

  v21 = 0LL;
  Src = 0LL;
  Size = 0LL;
  v7 = *(_QWORD *)(a4 + 64);
  if ( v7 )
  {
    v8 = 0LL;
    if ( *(_WORD *)(v7 + 2) >= 0x34u )
    {
      v8 = (unsigned __int16 *)(v7 + 40);
    }
    *a2 = v8;
    *a1 = *(_QWORD *)(a4 + 64);
    return 0;
  }
  v10 = AslFileMappingEnsure(a4);
  v9 = v10;
  if ( v10 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2460LL,
      (__int64)"AslFileMappingEnsure failed [%x]",
      v10);
    return v9;
  }
  if ( *(_DWORD *)(a4 + 56) != 6 )
  {
    return (unsigned int)-1073741687;
  }
  ImageResourceDirectoryRoot = AslpFileGetImageResourceDirectoryRoot((unsigned __int64 *)&v21, v11, a4);
  v9 = ImageResourceDirectoryRoot;
  if ( ImageResourceDirectoryRoot < 0 )
  {
    if ( (unsigned int)(ImageResourceDirectoryRoot + 1073741687) <= 2 )
    {
      return v9;
    }
    v13 = "AslpFileGetImageResourceDirectoryRoot failed to get resource directory root [%x]";
    v14 = 2487LL;
LABEL_12:
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlockImageOnly", v14, (__int64)v13, v9);
    return v9;
  }
  VersionBlockFromResourceRoot = AslpFileGetVersionBlockFromResourceRoot(&Src, &Size, v21, a4);
  v9 = VersionBlockFromResourceRoot;
  if ( VersionBlockFromResourceRoot < 0 )
  {
    if ( (unsigned int)(VersionBlockFromResourceRoot + 1073741687) <= 2 )
    {
      return v9;
    }
    v13 = "AslpFileGetVersionBlockFromResourceRoot failed to get version block from resource directory [%x]";
    v14 = 2495LL;
    goto LABEL_12;
  }
  if ( !Size )
  {
    return (unsigned int)-1073741687;
  }
  if ( !Src )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2507LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot returned null version block with status [%x]",
      VersionBlockFromResourceRoot);
    return (unsigned int)-1073741687;
  }
  if ( Size > 0x7FFF )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2513LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot returned version block size that is too large");
    return (unsigned int)-1073741687;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)Src, Size, *(_QWORD *)(a4 + 32), *(_QWORD *)(a4 + 40)) )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlockImageOnly", 2522LL, (__int64)"Version block out of range");
    return (unsigned int)-1073741687;
  }
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v16 = Size;
  Heap = (unsigned __int16 *)RtlAllocateHeap(ProcessHeap, 8u, Size);
  v18 = Heap;
  if ( Heap )
  {
    memmove_0(Heap, Src, v16);
    if ( v16 < *v18 )
    {
      *v18 = v16;
    }
    v19 = v18 + 20;
    if ( v18[1] < 0x34u )
    {
      v19 = 0LL;
    }
    *a2 = v19;
    *a1 = v18;
    *(_QWORD *)(a4 + 64) = v18;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
}
