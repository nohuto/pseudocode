/*
 * XREFs of MiFindPageFileWriteCluster
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExFreePoolWithTag
 *     MiDerefPageFileSpaceBitmaps
 *     MiFindFreePageFileSpace
 *     MiRefPageFileSpaceBitmaps
 *     MiSetPageFileAllocationBits
 *     MiSwizzleInvalidPte
 *     RtlFindLongestRunClearCapped
 */

_DWORD *__fastcall MiFindPageFileWriteCluster(__int64 a1, unsigned int *a2, unsigned int *a3, int a4)
{
  unsigned int v4; // r15d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r9d
  unsigned int FreePageFileSpace; // esi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  unsigned int *v14; // r14
  int v15; // r13d
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int *v18; // rcx
  _DWORD *v19; // rdx
  __int64 v20; // rbx
  ULONG LongestRunClearCapped; // eax
  _DWORD *v22; // rax
  _DWORD *result; // rax
  _DWORD **v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+28h] [rbp-40h] BYREF
  __int64 v26; // [rsp+30h] [rbp-38h]
  _OWORD v27[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-10h]
  unsigned __int64 v29; // [rsp+B0h] [rbp+48h] BYREF
  _DWORD *v30; // [rsp+B8h] [rbp+50h]
  unsigned int *v31; // [rsp+C0h] [rbp+58h]
  int v32; // [rsp+C8h] [rbp+60h]

  v32 = a4;
  v31 = a3;
  v30 = a2;
  v4 = *a3;
  v28 = 0LL;
  v25 = 0LL;
  LODWORD(v26) = 0;
  v7 = (unsigned __int64)*a2 << 32;
  memset(v27, 0, sizeof(v27));
  v8 = MiSwizzleInvalidPte(v7);
  v9 = *(_QWORD *)(a1 + 248);
  v29 = ((unsigned __int64)(*(_WORD *)(a1 + 204) & 0xF) << 12) | v8 & 0xFFFFFFFFFFFF0FFFuLL;
  FreePageFileSpace = MiFindFreePageFileSpace(v9, (__int64 *)&v29, v4, v10 != 0 ? 38 : 32);
  if ( FreePageFileSpace )
  {
    v12 = v29;
    if ( qword_140C65C00 && (v29 & 0x10) == 0 )
    {
      v12 = v29 & ~qword_140C65C00;
    }
    v13 = HIDWORD(v12);
  }
  else
  {
    v14 = (unsigned int *)(a1 + 124);
    if ( a4 )
    {
      v20 = *(_QWORD *)(a1 + 112);
      v18 = (unsigned int *)&v25;
      v15 = 0;
      v19 = v30;
      LODWORD(v25) = *(_DWORD *)a1;
      v26 = *(_QWORD *)(v20 + 16);
      v24 = (_DWORD **)v20;
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 128);
      v16 = *v14;
      if ( *v14 < dword_140D1D1DC && *(_DWORD *)(a1 + 132) != v15 )
      {
        if ( v16 >= (unsigned int)dword_140D1D1DC >> 3 )
        {
          v17 = v16 + (v16 >> 1);
          v16 = dword_140D1D1DC;
          if ( v17 < dword_140D1D1DC )
          {
            v16 = v17;
          }
        }
        else
        {
          v16 *= 2;
        }
        *v14 = v16;
      }
      if ( v4 >= v16 )
      {
        v4 = v16;
      }
      if ( (*(_WORD *)(a1 + 204) & 0x800) != 0 )
      {
        v4 = 1;
      }
      v24 = (_DWORD **)v27;
      MiRefPageFileSpaceBitmaps((int *)a1, (__int64)v27);
      v18 = (unsigned int *)v27 + 2;
      v19 = (_DWORD *)(a1 + 120);
    }
    LODWORD(v29) = *v19;
    LongestRunClearCapped = RtlFindLongestRunClearCapped(v18, v4, (unsigned int *)&v29);
    FreePageFileSpace = LongestRunClearCapped;
    LODWORD(v13) = v29;
    if ( v32 )
    {
      MiSetPageFileAllocationBits(a1, v29, LongestRunClearCapped);
    }
    else
    {
      if ( LongestRunClearCapped )
      {
        if ( LongestRunClearCapped < v4 )
        {
          *v14 = LongestRunClearCapped;
          *(_DWORD *)(a1 + 132) = v15;
        }
        *(_DWORD *)(a1 + 120) = v13 + LongestRunClearCapped;
      }
      v22 = MiDerefPageFileSpaceBitmaps(a1, v24, 0);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
      }
    }
  }
  *v31 = FreePageFileSpace;
  result = v30;
  *v30 = v13;
  return result;
}
