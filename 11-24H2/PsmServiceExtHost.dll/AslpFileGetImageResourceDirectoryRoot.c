/*
 * XREFs of AslpFileGetImageResourceDirectoryRoot
 * Callers:
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemoryCheckBounds
 */

__int64 __fastcall AslpFileGetImageResourceDirectoryRoot(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  int ImageNtHeader; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r11
  _WORD *v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int *v16; // rbx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0LL;
  if ( *(_DWORD *)(a3 + 56) != 6 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageResourceDirectoryRoot", 2086LL, (__int64)"File is not a PE image");
    return 3221225659LL;
  }
  v6 = *(_QWORD *)(a3 + 32);
  v7 = *(_QWORD *)(a3 + 40);
  ImageNtHeader = AslpFileGetImageNtHeader(&v18, a3);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_26;
  }
  if ( !AslpMemoryCheckBounds(v18, 8uLL, v6, v7) )
  {
    ImageNtHeader = -1073741266;
LABEL_26:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      2099LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v12 = (_WORD *)(v11 + 24);
  if ( *(_WORD *)(v11 + 24) != 267 )
  {
    if ( *v12 == 523 && *(_WORD *)(v11 + 20) >= 0x70u )
    {
      if ( !AslpMemoryCheckBounds((unsigned __int64)v12, 0xF0uLL, v9, v10) )
      {
        v14 = 2133LL;
        goto LABEL_9;
      }
      v15 = *(_DWORD *)(v13 + 132);
      v16 = (unsigned int *)(v13 + 152);
      goto LABEL_16;
    }
    return 3221225595LL;
  }
  if ( *(_WORD *)(v11 + 20) < 0x60u )
  {
    return 3221225595LL;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)v12, 0xE0uLL, v9, v10) )
  {
    v14 = 2117LL;
LABEL_9:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      v14,
      (__int64)"Image PE optional header outside image");
    return 3221226030LL;
  }
  v15 = *(_DWORD *)(v13 + 116);
  v16 = (unsigned int *)(v13 + 136);
LABEL_16:
  if ( v15 <= 2 || v16[1] < 0x10 || !*v16 )
  {
    return 3221225609LL;
  }
  v17 = AslpImageRvaToVa(v13, a3 + 8, *v16);
  if ( !v17 || !AslpMemoryCheckBounds(v17, v16[1], v6, v7) )
  {
    return v17 != 0 ? -1073741266 : -1073741687;
  }
  *a1 = v17;
  return 0LL;
}
