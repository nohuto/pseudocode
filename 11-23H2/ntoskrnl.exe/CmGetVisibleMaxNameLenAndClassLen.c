/*
 * XREFs of CmGetVisibleMaxNameLenAndClassLen
 * Callers:
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpIsKeyDeleted
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmGetVisibleMaxNameLenAndClassLen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int *v7; // rbx
  _QWORD **v9; // r14
  char *NextElement; // rax
  char *v11; // rdi
  __int64 v12; // rdi
  ULONG_PTR v13; // rcx
  ULONG_PTR v14; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // [rsp+48h] [rbp+10h] BYREF
  int v21; // [rsp+4Ch] [rbp+14h]
  _QWORD *v22; // [rsp+58h] [rbp+20h] BYREF

  v20 = -1;
  v22 = 0LL;
  v7 = a5;
  *a4 = 0;
  v21 = 0;
  if ( v7 )
  {
    *v7 = 0;
  }
  if ( a2 )
  {
    *a4 = (unsigned __int16)*(_DWORD *)(a2 + 52);
    if ( v7 )
    {
      *v7 = *(_DWORD *)(a2 + 56);
    }
  }
  if ( a1 )
  {
    *a4 = *(unsigned __int16 *)(a1 + 176);
    if ( a3 )
    {
      v9 = (_QWORD **)(a1 + 208);
      while ( 1 )
      {
        NextElement = CmListGetNextElement(v9, &v22, 32);
        v11 = NextElement;
        if ( !NextElement )
        {
          break;
        }
        if ( CmEqualTrans(*((_QWORD *)NextElement + 7), a3) )
        {
          if ( *((_DWORD *)v11 + 17) == 1 )
          {
            v12 = *((_QWORD *)v11 + 11);
            if ( !CmpIsKeyDeleted(v12, 0LL) )
            {
              v13 = *(_QWORD *)(v12 + 32);
              v14 = *(unsigned int *)(v12 + 40);
              if ( (*(_BYTE *)(v13 + 140) & 1) != 0 )
              {
                CellFlat = HvpGetCellFlat(v13, v14, &v20);
              }
              else
              {
                CellFlat = HvpGetCellPaged(v13, v14, (__int64)&v20);
              }
              v16 = CellFlat;
              if ( !CellFlat )
              {
                return 3221225626LL;
              }
              v17 = (unsigned __int16)*(_DWORD *)(CellFlat + 52);
              if ( *a4 < v17 )
              {
                *a4 = v17;
              }
              if ( v7 )
              {
                v18 = *(_DWORD *)(v16 + 56);
                if ( *v7 < v18 )
                {
                  *v7 = v18;
                }
              }
              v19 = *(_QWORD *)(v12 + 32);
              if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v19, (__int64)&v20);
              }
              else
              {
                HvpReleaseCellPaged(v19, &v20);
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
