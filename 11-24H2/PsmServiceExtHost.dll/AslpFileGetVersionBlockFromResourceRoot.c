/*
 * XREFs of AslpFileGetVersionBlockFromResourceRoot
 * Callers:
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemoryCheckBounds
 */

__int64 __fastcall AslpFileGetVersionBlockFromResourceRoot(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v7; // rbp
  __int64 v11; // r11
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r11
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // r11
  __int64 v19; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // r11
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // r11
  unsigned int *v27; // rdi
  int ImageNtHeader; // ebx
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int16 *v33; // rcx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r9
  unsigned __int16 *v36; // rcx
  unsigned __int64 v37; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(unsigned __int16 *)(a3 + 14);
  v5 = *(_QWORD *)(a4 + 32);
  v7 = *(_QWORD *)(a4 + 40);
  v37 = 0LL;
  v11 = 0LL;
  v12 = a3 + 8 * (*(unsigned __int16 *)(a3 + 12) + 2LL);
  v13 = 16LL;
  if ( v4 )
  {
    while ( AslpMemoryCheckBounds(v12, 8uLL, v5, v7) )
    {
      v13 = (unsigned int)(v14 + 8);
      if ( *(_WORD *)v12 != (_WORD)v14 + 8 )
      {
        v12 += v14;
        if ( ++v11 < v4 )
        {
          continue;
        }
      }
      goto LABEL_5;
    }
    v19 = 2259LL;
    goto LABEL_10;
  }
LABEL_5:
  if ( v11 == v4 )
  {
    return 3221225609LL;
  }
  v15 = *(unsigned int *)(v12 + 4);
  if ( (int)v15 >= 0 )
  {
    goto LABEL_23;
  }
  LODWORD(v15) = v15 & 0x7FFFFFFF;
  if ( !AslpMemoryCheckBounds(a3 + v15, v13, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2286LL,
      (__int64)"Found resource directory out of image bounds");
    return 3221226030LL;
  }
  if ( !*(_WORD *)(v18 + 14) && !*(_WORD *)(v18 + 12) )
  {
    return 3221225609LL;
  }
  if ( !AslpMemoryCheckBounds(v18 + 16, 8uLL, v16, v17) )
  {
    v19 = 2296LL;
LABEL_10:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      v19,
      (__int64)"Found resource directory entry out of image bounds");
    return 3221226030LL;
  }
  v23 = *(unsigned int *)(v12 + 4);
  if ( (int)v23 < 0 )
  {
    LODWORD(v23) = v23 & 0x7FFFFFFF;
    if ( !AslpMemoryCheckBounds(a3 + v23, 0x10uLL, v21, v22) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlockFromResourceRoot",
        2307LL,
        (__int64)"Found resource directory out of image bounds");
      return 3221226030LL;
    }
    if ( *(_WORD *)(v26 + 14) || *(_WORD *)(v26 + 12) )
    {
      if ( !AslpMemoryCheckBounds(v26 + 16, 8uLL, v24, v25) )
      {
        v19 = 2317LL;
        goto LABEL_10;
      }
      goto LABEL_23;
    }
    return 3221225609LL;
  }
LABEL_23:
  v27 = (unsigned int *)(a3 + *(unsigned int *)(v12 + 4));
  if ( !AslpMemoryCheckBounds((unsigned __int64)v27, 0x10uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2331LL,
      (__int64)"Found resource data entry out of image bounds");
    return 3221226030LL;
  }
  ImageNtHeader = AslpFileGetImageNtHeader(&v37, a4);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_35;
  }
  if ( !AslpMemoryCheckBounds(v37, 8uLL, v5, v7) )
  {
    ImageNtHeader = -1073741266;
LABEL_35:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2341LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v30 = AslpImageRvaToVa(v29, a4 + 8, *v27);
  if ( !AslpMemoryCheckBounds(v30, 0x26uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2347LL,
      (__int64)"Found version block root but it was out of image bounds");
    return 3221226030LL;
  }
  if ( !AslpMemoryCheckBounds(v32, v31, v32, v27[1]) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2352LL,
      (__int64)"Found version block root but it was out of resource bounds");
    return 3221226030LL;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)v33, *v33, v34, v35) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2357LL,
      (__int64)"Found version block with invalid total length");
    return 3221226030LL;
  }
  *a1 = v36;
  *a2 = *v36;
  return 0LL;
}
