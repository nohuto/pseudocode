/*
 * XREFs of TxfCompareIsoNames
 * Callers:
 *     TxfFilterDirectoryQuery
 * Callees:
 *     NtfsCollateNames
 */

__int64 __fastcall TxfCompareIsoNames(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, _QWORD *SecondStruct)
{
  _QWORD *TableContext; // rax
  __int16 v4; // si
  __int64 v5; // rcx
  __int64 v6; // r9
  __int16 v7; // ax
  char *v8; // rax
  __int16 v9; // ax
  char *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // ebx
  int v14; // eax
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF

  TableContext = Table->TableContext;
  v4 = *(_WORD *)FirstStruct;
  v17 = 0LL;
  v5 = TableContext[8];
  WORD1(v17) = 2 * *((unsigned __int8 *)FirstStruct + 2);
  v6 = *(_QWORD *)(v5 + 40);
  LOWORD(v17) = WORD1(v17);
  v16 = 0LL;
  v7 = v4 & 3;
  if ( (v4 & 3) == 0 )
  {
    v8 = (char *)FirstStruct[1];
LABEL_3:
    *((_QWORD *)&v17 + 1) = v8;
    goto LABEL_4;
  }
  if ( v7 == 1 )
  {
    v8 = (char *)(FirstStruct + 2);
    goto LABEL_3;
  }
  if ( v7 == 2 )
  {
    v8 = (char *)FirstStruct + 102;
    goto LABEL_3;
  }
  *((_QWORD *)&v17 + 1) = 0LL;
LABEL_4:
  WORD1(v16) = 2 * *((unsigned __int8 *)SecondStruct + 2);
  LOWORD(v16) = WORD1(v16);
  v9 = *(_WORD *)SecondStruct & 3;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = (char *)(SecondStruct + 2);
    }
    else
    {
      if ( v9 != 2 )
      {
        *((_QWORD *)&v16 + 1) = 0LL;
        goto LABEL_9;
      }
      v10 = (char *)SecondStruct + 102;
    }
  }
  else
  {
    v10 = (char *)SecondStruct[1];
  }
  *((_QWORD *)&v16 + 1) = v10;
LABEL_9:
  v11 = *(_QWORD *)(v6 + 16);
  v12 = *(_QWORD *)(v11 + 784);
  v13 = *(_DWORD *)(v11 + 780);
  v14 = NtfsCollateNames(v12, v13, (unsigned __int16 *)&v17, (unsigned __int16 *)&v16, 0xFFFFFFFF, 1);
  if ( (v4 & 4) == 0 && !v14 )
  {
    v14 = NtfsCollateNames(v12, v13, (unsigned __int16 *)&v17, (unsigned __int16 *)&v16, 0xFFFFFFFF, 0);
  }
  return dword_1C007BB2C[v14];
}
