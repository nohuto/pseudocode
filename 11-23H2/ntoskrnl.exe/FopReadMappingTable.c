/*
 * XREFs of FopReadMappingTable
 * Callers:
 *     FopInitializeFonts
 * Callees:
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     FioFwReadBytesAtOffset
 *     FopFreeMappingTable
 *     FopReadCmapTable
 */

__int64 __fastcall FopReadMappingTable(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // eax
  _DWORD *v7; // r14
  int BytesAtOffset; // ebx
  _DWORD *v9; // rax
  unsigned int v10; // ecx
  int v11; // ecx
  int v12; // r13d
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // si
  __int64 Memory; // rax
  _QWORD *v16; // rdi
  _WORD *v17; // rax
  _WORD *v18; // rbp
  unsigned int v19; // esi
  _WORD *v20; // rcx
  __int64 v21; // rdx
  int v22; // edx
  __int64 v24; // [rsp+20h] [rbp-38h] BYREF
  int v25; // [rsp+28h] [rbp-30h]
  __int16 v26; // [rsp+2Ch] [rbp-2Ch]
  PVOID p3; // [rsp+78h] [rbp+20h] BYREF

  p3 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v6 = FopReadCmapTable(a1, a2, &p3);
  v7 = p3;
  BytesAtOffset = v6;
  if ( v6 < 0 )
  {
    goto LABEL_14;
  }
  v9 = (char *)p3 + 4;
  v10 = 0;
  if ( !*((_WORD *)p3 + 1) )
  {
    goto LABEL_18;
  }
  while ( *v9 != 65539 )
  {
    ++v10;
    v9 += 2;
    if ( v10 >= *((unsigned __int16 *)p3 + 1) )
    {
      goto LABEL_18;
    }
  }
  v11 = v9[1];
  if ( !v11 )
  {
LABEL_18:
    BytesAtOffset = -1073741275;
    goto LABEL_14;
  }
  v12 = v11 + a2;
  BytesAtOffset = FioFwReadBytesAtOffset(a1, v11 + a2, 0xEu, &v24);
  if ( BytesAtOffset < 0 )
  {
    goto LABEL_14;
  }
  if ( __ROR2__(v24, 8) != 4 )
  {
    BytesAtOffset = -1073741701;
    goto LABEL_14;
  }
  v13 = __ROR2__(WORD1(v24), 8);
  v14 = __ROR2__(HIWORD(v24), 8);
  Memory = BgpFwAllocateMemory(0x38uLL);
  v16 = (_QWORD *)Memory;
  if ( !Memory )
  {
    BytesAtOffset = -1073741801;
    goto LABEL_14;
  }
  *(_OWORD *)Memory = 0LL;
  *(_OWORD *)(Memory + 16) = 0LL;
  *(_OWORD *)(Memory + 32) = 0LL;
  *(_QWORD *)(Memory + 48) = 0LL;
  *(_DWORD *)Memory = v14 >> 1;
  v17 = (_WORD *)BgpFwAllocateMemory((unsigned int)v13 - 14);
  v18 = v17;
  if ( !v17 )
  {
    BytesAtOffset = -1073741801;
    goto LABEL_22;
  }
  v19 = ((unsigned int)v13 - 14) >> 1;
  v16[1] = v17;
  BytesAtOffset = FioFwReadBytesAtOffset(a1, v12 + 14, 2 * v19, v17);
  if ( BytesAtOffset < 0 )
  {
LABEL_22:
    FopFreeMappingTable(v16);
    goto LABEL_14;
  }
  if ( v19 )
  {
    v20 = v18;
    v21 = v19;
    do
    {
      *v20 = __ROR2__(*v20, 8);
      ++v20;
      --v21;
    }
    while ( v21 );
  }
  v22 = 2 * *(_DWORD *)v16;
  v16[3] = v18;
  v16[2] = (char *)v18 + (unsigned int)(v22 + 2);
  v16[4] = (char *)v18 + (unsigned int)(2 * v22 + 2);
  v16[5] = (char *)v18 + (unsigned int)(v22 + 2 * (v22 + 1));
  v16[6] = (char *)v18 + (unsigned int)(4 * v22 + 2);
  BytesAtOffset = 0;
  *a3 = v16;
LABEL_14:
  if ( v7 )
  {
    BgpFwFreeMemory(v7);
  }
  return (unsigned int)BytesAtOffset;
}
