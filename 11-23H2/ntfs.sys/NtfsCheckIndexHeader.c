/*
 * XREFs of NtfsCheckIndexHeader
 * Callers:
 *     NtfsCheckIndexBuffer
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // r8
  int v5; // r14d
  unsigned int v7; // ebp
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned __int16 *v10; // rdx
  unsigned __int16 *v11; // rsi
  __int64 v12; // rcx
  unsigned __int16 *i; // r9
  unsigned int v14; // ebx
  unsigned __int16 v15; // cx
  unsigned int v16; // eax

  v4 = *a1;
  v5 = a1[3] & 1;
  v7 = 8 * v5 + 16;
  if ( v4 == ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v4 >= 0x10
    && (v8 = a1[1], (unsigned int)v4 <= (unsigned int)v8)
    && (int)v8 - (int)v4 >= v7
    && (v9 = a1[2], (unsigned int)v8 <= v9)
    && v9 <= a2 )
  {
    v10 = (unsigned __int16 *)((char *)a1 + v4);
    v11 = (unsigned __int16 *)((char *)a1 + v8);
    v12 = *(unsigned __int16 *)((char *)a1 + v4 + 8);
    for ( i = (unsigned __int16 *)((char *)a1 + v4 + v12);
          v12 == ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          i = (unsigned __int16 *)((char *)i + v12) )
    {
      v14 = v10[4];
      if ( v14 < v7 )
      {
        break;
      }
      if ( i < v10 )
      {
        break;
      }
      if ( i > v11 )
      {
        break;
      }
      v15 = v10[6];
      if ( (v15 & 2) == 0 )
      {
        if ( (int)v11 - (int)i < v7 )
        {
          break;
        }
        v16 = v10[5];
        if ( v16 > v14 - v7 || !(_WORD)v16 )
        {
          break;
        }
      }
      if ( (v15 & 1) != (_BYTE)v5 )
      {
        break;
      }
      if ( (v15 & 2) != 0 )
      {
        return 1;
      }
      v12 = i[4];
      v10 = i;
    }
    if ( a3 )
    {
      *a3 = (_DWORD)v10 - (_DWORD)a1;
    }
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
