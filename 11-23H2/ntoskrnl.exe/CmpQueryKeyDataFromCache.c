/*
 * XREFs of CmpQueryKeyDataFromCache
 * Callers:
 *     CmpQueryKeyData
 * Callees:
 *     CmGetKeyLastWriteTime
 *     CmGetVisibleMaxNameLenAndClassLen
 *     CmGetVisibleMaxValueNameLenAndDataLen
 *     CmGetVisibleSubkeyCount
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpQueryKeyDataFromCache(__int64 a1, int a2, __int64 a3, unsigned int a4, _DWORD *a5, __int64 a6)
{
  __int64 v9; // rax
  unsigned __int16 v10; // si
  __int64 v11; // r15
  int VisibleMaxNameLenAndClassLen; // r14d
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rax
  ULONG_PTR v16; // rdx
  ULONG_PTR v17; // rcx
  __int64 CellFlat; // rax
  __int64 v19; // rcx
  int v21; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-44h] BYREF
  int v23; // [rsp+38h] [rbp-40h]
  unsigned int v24[4]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF

  v24[0] = -1;
  v24[1] = 0;
  v25 = 0;
  v21 = 0;
  v22 = 0;
  v9 = *(_QWORD *)(a1 + 80);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  v10 = *(_WORD *)(v9 + 24);
  if ( (*(_DWORD *)v9 & 1) != 0 )
  {
    v10 *= 2;
  }
  if ( a2 == 4 )
  {
    v11 = a6;
    VisibleMaxNameLenAndClassLen = CmGetVisibleMaxNameLenAndClassLen(a1, 0LL, a6, &v25, 0LL);
    if ( VisibleMaxNameLenAndClassLen >= 0 )
    {
      VisibleMaxNameLenAndClassLen = CmGetVisibleMaxValueNameLenAndDataLen(a1, 0LL, v11, &v21, &v22);
      if ( VisibleMaxNameLenAndClassLen >= 0 )
      {
        *a5 = 40;
        if ( a4 < 0x28 )
        {
          VisibleMaxNameLenAndClassLen = -1073741789;
          v23 = -1073741789;
        }
        else
        {
          *(_QWORD *)a3 = CmGetKeyLastWriteTime(a1, 0LL, v11);
          *(_DWORD *)(a3 + 8) = 0;
          *(_DWORD *)(a3 + 32) = v10;
          if ( v11 && (v15 = *(_QWORD *)(a1 + 288)) != 0 && v15 == v11 )
          {
            v13 = *(_DWORD *)(a1 + 280);
          }
          else
          {
            v13 = *(_DWORD *)(a1 + 96);
          }
          *(_DWORD *)(a3 + 20) = v13;
          *(_DWORD *)(a3 + 16) = v25;
          *(_DWORD *)(a3 + 24) = v21;
          *(_DWORD *)(a3 + 28) = v22;
          v14 = *(_DWORD *)(a1 + 8);
          if ( (v14 & 0x40) != 0 || *(_QWORD *)(a1 + 208) != a1 + 208 )
          {
            v16 = *(unsigned int *)(a1 + 40);
            v17 = *(_QWORD *)(a1 + 32);
            if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v17, v16, v24);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v17, v16, (__int64)v24);
            }
            if ( CellFlat )
            {
              *(_DWORD *)(a3 + 12) = CmGetVisibleSubkeyCount(a1, CellFlat, v11);
              v19 = *(_QWORD *)(a1 + 32);
              if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v19, (__int64)v24);
              }
              else
              {
                HvpReleaseCellPaged(v19, v24);
              }
            }
            else
            {
              VisibleMaxNameLenAndClassLen = -1073741670;
              v23 = -1073741670;
            }
          }
          else if ( (v14 & 1) != 0 )
          {
            *(_DWORD *)(a3 + 12) = 0;
          }
          else if ( (v14 & 2) != 0 )
          {
            *(_DWORD *)(a3 + 12) = 1;
          }
          else if ( (v14 & 4) != 0 )
          {
            *(_DWORD *)(a3 + 12) = **(_DWORD **)(a1 + 112);
          }
          else
          {
            *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 112);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)VisibleMaxNameLenAndClassLen;
}
