/*
 * XREFs of CmpAddToLeaf
 * Callers:
 *     CmpAddSubKeyToList
 * Callees:
 *     CmpCompareInIndex
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpGenerateFastLeafHintForUnicodeString
 *     CmpHashUnicodeComponent
 *     HvFreeCell
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     memmove
 */

__int64 __fastcall CmpAddToLeaf(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        int a3,
        UNICODE_STRING *a4,
        unsigned int *a5)
{
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  int SubKeyInLeafWithStatus; // esi
  unsigned __int64 CellFlat; // rax
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // esi
  unsigned int v15; // ecx
  _WORD *v16; // r14
  __int64 v17; // rsi
  int v18; // eax
  int v19; // eax
  int FastLeafHintForUnicodeString; // eax
  int v22; // esi
  int v23; // eax
  unsigned int v24; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-1Ch] BYREF
  int v26; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h] BYREF
  __int64 v28; // [rsp+58h] [rbp-8h] BYREF

  v27 = 0LL;
  v26 = 0;
  v25 = 0;
  v7 = BugCheckParameter4;
  HvpGetCellContextReinitialize((__int64)&v27);
  v8 = -1;
  SubKeyInLeafWithStatus = HvpMarkCellDirty(BugCheckParameter3, v7, 0, 0);
  if ( SubKeyInLeafWithStatus < 0 )
  {
    return (unsigned int)SubKeyInLeafWithStatus;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v7, &v27);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v7, (__int64)&v27);
  }
  v11 = CellFlat;
  v12 = *(unsigned __int16 *)(CellFlat + 2);
  if ( (_WORD)v12 == 0xFFFF )
  {
    SubKeyInLeafWithStatus = -1073741670;
  }
  else
  {
    v13 = -4 - *(_DWORD *)(v11 - 4);
    if ( *(_WORD *)v11 == 26988 )
    {
      v16 = 0LL;
      v15 = v13 - 4 * v12;
      v14 = 4;
    }
    else
    {
      v14 = 8;
      v15 = v13 - 8 * v12;
      v16 = (_WORD *)v11;
    }
    v24 = v7;
    v8 = v7;
    if ( v15 - 4 < v14 )
    {
      if ( (v13 >> 1) + v13 >= v14 + v13 )
      {
        v14 = v13 >> 1;
      }
      v22 = v13 + v14;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v27);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v27);
      }
      v28 = 0LL;
      v23 = HvReallocateCell(BugCheckParameter3, v7, v22, 0, &v24, (unsigned __int64 *)&v28, (__int64)&v27);
      v11 = v28;
      SubKeyInLeafWithStatus = v23;
      v8 = v24;
      if ( v23 < 0 )
      {
        goto LABEL_25;
      }
      if ( v16 )
      {
        v16 = (_WORD *)v28;
      }
    }
    SubKeyInLeafWithStatus = CmpFindSubKeyInLeafWithStatus(BugCheckParameter3, v11, a4, 0LL, &v26, &v25);
    if ( SubKeyInLeafWithStatus == -1073741772 )
    {
      v17 = v25;
      if ( v25 == *(unsigned __int16 *)(v11 + 2) )
      {
        goto LABEL_16;
      }
      v18 = CmpCompareInIndex(BugCheckParameter3, a4, 0LL, v25, (__int16 *)v11, &v26);
      if ( v18 != 2 )
      {
        if ( v18 > 0 )
        {
          v17 = (unsigned int)(v17 + 1);
        }
        v19 = *(unsigned __int16 *)(v11 + 2);
        if ( (_DWORD)v17 != v19 )
        {
          if ( v16 )
          {
            memmove(
              &v16[4 * (unsigned int)(v17 + 1) + 2],
              &v16[4 * v17 + 2],
              8LL * ((unsigned __int16)v16[1] - (unsigned int)v17));
LABEL_17:
            *(_DWORD *)&v16[4 * v17 + 2] = a3;
            if ( *v16 == 26732 )
            {
              FastLeafHintForUnicodeString = CmpHashUnicodeComponent((__m128i *)a4);
            }
            else
            {
              FastLeafHintForUnicodeString = CmpGenerateFastLeafHintForUnicodeString(&a4->Length);
            }
            *(_DWORD *)&v16[4 * v17 + 4] = FastLeafHintForUnicodeString;
            goto LABEL_20;
          }
          memmove(
            (void *)(v11 + 4 * ((unsigned int)(v17 + 1) + 1LL)),
            (const void *)(v11 + 4 * ((unsigned int)v17 + 1LL)),
            4LL * (unsigned int)(v19 - v17));
LABEL_44:
          *(_DWORD *)(v11 + 4 * v17 + 4) = a3;
LABEL_20:
          ++*(_WORD *)(v11 + 2);
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v27);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v27);
          }
          v11 = 0LL;
          if ( v8 != v7 )
          {
            HvFreeCell(BugCheckParameter3, v7);
          }
          *a5 = v8;
          v8 = -1;
          SubKeyInLeafWithStatus = 0;
          goto LABEL_25;
        }
LABEL_16:
        if ( v16 )
        {
          goto LABEL_17;
        }
        goto LABEL_44;
      }
      SubKeyInLeafWithStatus = -1073741670;
    }
  }
LABEL_25:
  if ( v11 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v27);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v27);
    }
  }
  if ( v8 != -1 && v8 != v7 )
  {
    HvFreeCell(BugCheckParameter3, v8);
  }
  return (unsigned int)SubKeyInLeafWithStatus;
}
