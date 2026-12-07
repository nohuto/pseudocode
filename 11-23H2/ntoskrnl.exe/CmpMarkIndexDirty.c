/*
 * XREFs of CmpMarkIndexDirty
 * Callers:
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 * Callees:
 *     CmpAllocatePool
 *     CmpCopyCompressedName
 *     CmpMarkIndexDirtyInStorageType
 *     CmSiFreeMemory
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkIndexDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, unsigned int a3)
{
  unsigned int v5; // r15d
  wchar_t *v6; // r14
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v8; // rdi
  unsigned __int16 v9; // si
  wchar_t *Pool; // rax
  bool v11; // zf
  unsigned __int64 CellPaged; // rax
  __int64 v13; // r8
  __int64 v14; // r15
  int v15; // esi
  unsigned int i; // edi
  UNICODE_STRING v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  *(_DWORD *)(&v18.MaximumLength + 1) = 0;
  v5 = BugCheckParameter4;
  v6 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v19);
  HvpGetCellContextReinitialize((__int64)&v20);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a3, &v20);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a3, (__int64)&v20);
  }
  v8 = CellFlat;
  if ( !CellFlat )
  {
    return (unsigned int)-1073741670;
  }
  v9 = *(_WORD *)(CellFlat + 72);
  if ( (*(_BYTE *)(CellFlat + 2) & 0x20) == 0 )
  {
    v18.Buffer = (wchar_t *)(CellFlat + 76);
    goto LABEL_7;
  }
  v9 *= 2;
  Pool = (wchar_t *)CmpAllocatePool(POOL_FLAG_PAGED, v9, 0x20394D43u);
  v6 = Pool;
  if ( Pool )
  {
    CmpCopyCompressedName(Pool, v9, (unsigned __int8 *)(v8 + 76), *(unsigned __int16 *)(v8 + 72));
    v18.Buffer = v6;
LABEL_7:
    v11 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v18.MaximumLength = v9;
    v18.Length = v9;
    if ( v11 )
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v5, (__int64)&v19);
    }
    else
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v5, &v19);
    }
    v14 = CellPaged;
    if ( CellPaged )
    {
      v15 = 0;
      for ( i = -1073741772; v15 < *(_DWORD *)(BugCheckParameter3 + 216); ++v15 )
      {
        i = CmpMarkIndexDirtyInStorageType(BugCheckParameter3, v14, v13, &v18, v15);
        if ( i != -1073741772 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v19);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v19);
      }
    }
    else
    {
      i = -1073741670;
    }
    if ( v6 )
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v6);
    }
    goto LABEL_16;
  }
  i = -1073741670;
LABEL_16:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v20);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v20);
  }
  return i;
}
