/*
 * XREFs of CmpAddValueKeyNew
 * Callers:
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpSetValueKeyNew
 *     CmSetValueKey
 * Callees:
 *     CmpCopyName
 *     CmpNameSize
 *     CmpSetValueDataNew
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextReinitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpAddValueKeyNew(
        ULONG_PTR BugCheckParameter2,
        unsigned __int16 *a2,
        int a3,
        void *a4,
        size_t Size,
        int a6,
        int *a7)
{
  unsigned __int16 v11; // ax
  int v12; // eax
  _WORD *v13; // rbx
  int v14; // r14d
  _BYTE *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned int v17; // edi
  int v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  _WORD *v21; // [rsp+40h] [rbp-10h] BYREF

  v19 = -1;
  v20 = 0LL;
  v21 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v20);
  v11 = CmpNameSize(a2);
  v12 = HvAllocateCell(BugCheckParameter2, (unsigned int)v11 + 20, a6, &v19, (__int64 *)&v21, (__int64)&v20);
  v13 = v21;
  v14 = v12;
  if ( v12 >= 0 )
  {
    v15 = v21 + 10;
    *v21 = 27510;
    v16 = CmpCopyName(v15, a2);
    v13[1] = v16;
    v13[8] = v16 < *a2;
    *((_DWORD *)v13 + 3) = a3;
    if ( (unsigned int)Size <= 4 )
    {
      *((_DWORD *)v13 + 1) = Size + 0x80000000;
      *((_DWORD *)v13 + 2) = 0;
      memmove(v13 + 4, a4, (unsigned int)Size);
LABEL_6:
      v17 = -1;
      v14 = 0;
      *a7 = v19;
      goto LABEL_7;
    }
    v14 = CmpSetValueDataNew(BugCheckParameter2, (char *)a4, (unsigned int)Size, a6, (_DWORD *)v13 + 2);
    if ( v14 >= 0 )
    {
      *((_DWORD *)v13 + 1) = Size;
      goto LABEL_6;
    }
  }
  v17 = v19;
LABEL_7:
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v20);
    }
  }
  if ( v17 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v17);
  }
  return (unsigned int)v14;
}
