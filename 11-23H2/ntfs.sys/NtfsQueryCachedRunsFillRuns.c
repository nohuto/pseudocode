/*
 * XREFs of NtfsQueryCachedRunsFillRuns
 * Callers:
 *     NtfsQueryCachedRuns
 * Callees:
 *     <none>
 */

_BYTE *__fastcall NtfsQueryCachedRunsFillRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  int v7; // r13d
  int v10; // ebx
  int v11; // r15d
  int v12; // r14d
  int v13; // esi
  unsigned int v14; // r11d
  _QWORD *v15; // rdx
  unsigned int v16; // r8d
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  bool v22; // cc
  _BYTE *result; // rax

  v7 = *(_DWORD *)(a2 + 4) & 4;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( *(_WORD *)(a3 + 62) )
  {
    while ( 1 )
    {
      v15 = (_QWORD *)((*a5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v7 )
      {
        v16 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 2LL * v14);
      }
      else
      {
        v16 = v14;
      }
      v17 = 3LL * v16;
      v18 = *(_QWORD *)(a3 + 8);
      v19 = *(_QWORD *)(v18 + 24LL * v16 + 8);
      v20 = *(_QWORD *)(v18 + 24LL * v16);
      if ( !v19 )
      {
        goto LABEL_10;
      }
      v21 = *(_DWORD *)(a2 + 4);
      ++v11;
      if ( (v21 & 0x20) != 0 )
      {
        break;
      }
      if ( (v21 & 0x40) != 0 )
      {
        if ( v20 < *(_QWORD *)(a2 + 8) )
        {
          goto LABEL_10;
        }
        v22 = v20 <= *(_QWORD *)(a2 + 16);
LABEL_9:
        if ( v22 )
        {
          goto LABEL_20;
        }
        goto LABEL_10;
      }
      if ( (v21 & 0x80u) == 0 || v19 >= *(_QWORD *)(a2 + 8) && v19 <= *(_QWORD *)(a2 + 16) )
      {
LABEL_20:
        ++v12;
        *a5 = v15 + 2;
        if ( (unsigned __int64)(v15 + 2) <= a6 )
        {
          *a7 = 1;
          *v15 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8 * v17);
          v15[1] = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8 * v17 + 8);
          *a7 = 0;
          if ( !v10 )
          {
            v10 = (_DWORD)v15 - (_DWORD)a4;
          }
          ++v13;
        }
      }
LABEL_10:
      if ( ++v14 >= *(unsigned __int16 *)(a3 + 62) )
      {
        goto LABEL_11;
      }
    }
    if ( v19 < (unsigned int)(*(_DWORD *)(a2 + 8) + 1) )
    {
      goto LABEL_10;
    }
    v22 = v19 <= (unsigned int)(*(_DWORD *)(a2 + 12) + 1);
    goto LABEL_9;
  }
LABEL_11:
  result = a4 + 18;
  if ( (unsigned __int64)(a4 + 18) <= a6 )
  {
    *a7 = 1;
    result = a7;
    a4[13] = v11;
    a4[14] = v12;
    a4[15] = v13;
    a4[16] = v10;
    *a7 = 0;
  }
  return result;
}
