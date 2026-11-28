/*
 * XREFs of NtfsCheckRestartTable @ 0x1C020C8CC
 * Callers:
 *     ReadRestartTable @ 0x1C0257D74 (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(unsigned __int16 *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rax
  int v4; // ebx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r9
  unsigned int v7; // eax
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  __int16 v10; // si
  unsigned int v11; // edx
  unsigned int v12; // r9d
  __int64 v13; // rdx
  unsigned int i; // eax
  unsigned int *v15; // rdx

  v3 = *a1;
  if ( !(_WORD)v3
    || (v4 = *a1, (unsigned int)v3 > a2)
    || (v5 = *a1, v3 + 24 > (unsigned __int64)a2)
    || (v6 = a1[1], ((unsigned __int64)a2 - 24) / v5 < v6)
    || a1[2] > (unsigned __int16)v6 )
  {
    *a3 = 60;
    return 0;
  }
  v7 = *((_DWORD *)a1 + 4);
  v8 = a1[1];
  v9 = v4 * v6 + 24;
  v10 = a1[3] & 1;
  if ( v10 )
  {
    if ( v7 > (unsigned int)v6 || *((_DWORD *)a1 + 5) > (unsigned int)v6 )
    {
      *a3 = 61;
      return 0;
    }
    goto LABEL_14;
  }
  if ( v7 > v9 || (v11 = *((_DWORD *)a1 + 5), v11 > v9) || v7 - 1 <= 0x16 || v11 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
LABEL_14:
  v12 = 0;
  if ( a1[1] )
  {
    do
    {
      v13 = *(unsigned int *)((char *)a1 + v12 * v4 + 24);
      if ( (unsigned int)(v13 - 1) <= 0xFFFFFFFD )
      {
        if ( v10 )
        {
          if ( (unsigned int)v13 > v8 )
          {
LABEL_18:
            *a3 = 63;
            return 0;
          }
        }
        else if ( (unsigned int)v13 > v9 || (unsigned int)v13 < 0x18 || (v13 - 24) % v5 )
        {
LABEL_34:
          *a3 = 64;
          return 0;
        }
      }
      ++v12;
    }
    while ( v12 < v8 );
  }
  for ( i = *((_DWORD *)a1 + 4); i; i = *v15 )
  {
    if ( i == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( v10 )
    {
      if ( i > v8 )
        goto LABEL_18;
      v15 = (unsigned int *)((char *)a1 + v4 * (i - 1) + 24);
    }
    else
    {
      if ( i > v9 || i < 0x18 || ((unsigned __int64)i - 24) % v5 )
        goto LABEL_34;
      v15 = (unsigned int *)((char *)a1 + i);
    }
  }
  return 1;
}
