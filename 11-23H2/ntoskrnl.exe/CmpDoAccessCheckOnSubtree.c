/*
 * XREFs of CmpDoAccessCheckOnSubtree
 * Callers:
 *     CmDumpKeyToFile
 *     CmpDumpKeyToBuffer
 *     CmRestoreKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpAllocatePool
 *     CmpCheckKeyAccess
 *     CmpFindSubKeyByNumber
 *     CmpFreeTransientPoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpDoAccessCheckOnSubtree(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        KPROCESSOR_MODE a3,
        ACCESS_MASK a4,
        int a5)
{
  int SubKeyByNumber; // ebx
  unsigned int *Pool; // rax
  void *v11; // r14
  __int64 v12; // rbp
  unsigned int *v13; // rdi
  ULONG_PTR v14; // rdx
  ULONG_PTR v15; // rdx
  _DWORD *CellFlat; // rax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v20; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v21[2]; // [rsp+38h] [rbp-30h] BYREF

  v21[0] = -1;
  v20 = 0;
  v21[1] = 0;
  if ( (a5 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( a3 )
  {
    Pool = (unsigned int *)CmpAllocatePool(POOL_FLAG_PAGED, 0x2800uLL, 0x74634D43u);
    v11 = Pool;
    if ( Pool )
    {
      Pool[3] = 0;
      *Pool = a2;
      v12 = 0LL;
      *((_BYTE *)Pool + 16) = !(a5 & 1);
      v13 = Pool;
      while ( 1 )
      {
        if ( !*((_BYTE *)v13 + 16) )
        {
          v14 = *v13;
          *((_BYTE *)v13 + 16) = 1;
          SubKeyByNumber = CmpCheckKeyAccess(BugCheckParameter3, v14, a3, a4, (a5 & 2) != 0);
          if ( SubKeyByNumber < 0 )
          {
            break;
          }
        }
        v15 = *v13;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellFlat = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, v15, v21);
        }
        else
        {
          CellFlat = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, v15, (__int64)v21);
        }
        if ( !CellFlat )
        {
          SubKeyByNumber = -1073741670;
          break;
        }
        v17 = v13[3];
        if ( v17 >= CellFlat[5] + CellFlat[6] )
        {
          --v12;
          v13 -= 5;
        }
        else
        {
          SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, CellFlat, v17, &v20);
          if ( SubKeyByNumber < 0 )
          {
            goto LABEL_26;
          }
          v18 = v20;
          if ( v20 == -1 || (++v13[3], ++v12, v13 += 5, v12 == 512) )
          {
            SubKeyByNumber = -1073741670;
LABEL_26:
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v21);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, v21);
            }
            break;
          }
          v13[3] = 0;
          *v13 = v18;
          *((_BYTE *)v13 + 16) = 0;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v21);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v21);
        }
        if ( v12 < 0 )
        {
          SubKeyByNumber = 0;
          break;
        }
      }
      CmpFreeTransientPoolWithTag(v11, 0x74634D43u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)SubKeyByNumber;
}
