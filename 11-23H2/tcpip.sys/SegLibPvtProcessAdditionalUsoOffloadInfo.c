/*
 * XREFs of SegLibPvtProcessAdditionalUsoOffloadInfo
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     <none>
 */

char *__fastcall SegLibPvtProcessAdditionalUsoOffloadInfo(
        _NET_BUFFER_LIST *a1,
        __int64 a2,
        _QWORD *a3,
        _WORD *a4,
        _WORD *a5,
        _BYTE *a6,
        char *a7,
        bool *a8,
        char *a9)
{
  __int64 v9; // r10
  __int16 v10; // r15
  __int16 v11; // bp
  char v12; // r11
  char v13; // bl
  bool v14; // di
  char v15; // r12
  int v16; // eax
  PVOID v17; // rax
  PVOID v18; // rax
  char *result; // rax

  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 1;
  if ( a2 )
  {
    v16 = *(_DWORD *)(a2 + 28) - 1;
    v14 = (v16 & 0xFFFFFFFD) == 0;
    if ( (*(_WORD *)a2 & 8) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 8);
      v10 = *(_WORD *)(a2 + 16);
      v15 = *(_BYTE *)(a2 + 18);
    }
    if ( (v16 & 0xFFFFFFFD) != 0 )
    {
      v17 = a1->NetBufferListInfo[22];
      if ( v17 || (*(_WORD *)a2 & 8) != 0 )
      {
        v13 = 1;
      }
      if ( (*(_WORD *)a2 & 2) != 0 )
      {
        v13 = *(_BYTE *)(a2 + 27);
        if ( v13 == 1 )
        {
          v12 = *(_BYTE *)(a2 + 26);
          v11 = *(_WORD *)(a2 + 24);
        }
      }
      else if ( !v17 )
      {
        v18 = a1->NetBufferListInfo[0];
        if ( ((unsigned __int8)v18 & 0x1C) != 0 )
        {
          v13 = 1;
          v12 = ((unsigned __int8)v18 & 2) != 0;
        }
        else
        {
          v13 = 0;
        }
      }
    }
  }
  if ( a3 )
  {
    *a3 = v9;
  }
  if ( a4 )
  {
    *a4 = v10;
  }
  if ( a5 )
  {
    *a5 = v11;
  }
  if ( a6 )
  {
    *a6 = v12;
  }
  if ( a7 )
  {
    *a7 = v13;
  }
  if ( a8 )
  {
    *a8 = v14;
  }
  result = a9;
  if ( a9 )
  {
    *a9 = v15;
  }
  return result;
}
