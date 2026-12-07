/*
 * XREFs of MD5Update
 * Callers:
 *     desexpand128to192
 *     MD5Final
 * Callees:
 *     TransformMD5
 */

char __fastcall MD5Update(unsigned int *a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // esi
  unsigned int v7; // r9d
  unsigned int v8; // r11d
  char *v9; // r8
  unsigned int v10; // edx
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r9
  signed __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  int v16; // r8d
  char *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r9
  signed __int64 v20; // rdx
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  signed __int64 v23; // rcx

  v3 = a3;
  v6 = (*a1 >> 3) & 0x3F;
  v7 = *a1 + 8 * a3;
  *a1 = v7;
  if ( v7 < 8 * a3 )
  {
    ++a1[1];
  }
  a1[1] += a3 >> 29;
  if ( v6 )
  {
    v8 = v6 + a3;
    if ( v6 + a3 >= 0x40 )
    {
      v9 = (char *)a1 + v6 + 24;
      v10 = 64 - v6;
      v11 = a2;
      if ( 64 - v6 >= 8 )
      {
        v12 = (unsigned __int64)v10 >> 3;
        do
        {
          v10 -= 8;
          *(_QWORD *)v9 = *v11++;
          v9 += 8;
          --v12;
        }
        while ( v12 );
      }
      if ( v10 )
      {
        v13 = v9 - (char *)v11;
        do
        {
          *((_BYTE *)v11 + v13) = *(_BYTE *)v11;
          v11 = (_QWORD *)((char *)v11 + 1);
          --v10;
        }
        while ( v10 );
      }
      a2 = (_DWORD *)((char *)a2 + 64 - v6);
      v3 = v8 - 64;
      TransformMD5((int *)a1 + 2, a1 + 6);
      v6 = 0;
    }
  }
  LOBYTE(v14) = (unsigned __int8)a2 & 3;
  if ( v3 >= 0x40 )
  {
    v15 = (unsigned __int64)v3 >> 6;
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      do
      {
        v16 = 64;
        v17 = (char *)(a1 + 6);
        v18 = a2;
        v19 = 8LL;
        do
        {
          v16 -= 8;
          *(_QWORD *)v17 = *v18++;
          v17 += 8;
          --v19;
        }
        while ( v19 );
        if ( v16 )
        {
          v20 = v17 - (char *)v18;
          do
          {
            *((_BYTE *)v18 + v20) = *(_BYTE *)v18;
            v18 = (_QWORD *)((char *)v18 + 1);
            --v16;
          }
          while ( v16 );
        }
        LOBYTE(v14) = TransformMD5((int *)a1 + 2, a1 + 6);
        a2 += 16;
        v3 -= 64;
        --v15;
      }
      while ( v15 );
    }
    else
    {
      do
      {
        LOBYTE(v14) = TransformMD5((int *)a1 + 2, a2);
        a2 += 16;
        v3 -= 64;
        --v15;
      }
      while ( v15 );
    }
  }
  if ( v3 )
  {
    LOBYTE(v14) = v6;
    v21 = (char *)a1 + v6 + 24;
    if ( v3 >= 8 )
    {
      v22 = (unsigned __int64)v3 >> 3;
      do
      {
        v14 = *(_QWORD *)a2;
        v3 -= 8;
        *(_QWORD *)v21 = *(_QWORD *)a2;
        a2 += 2;
        v21 += 8;
        --v22;
      }
      while ( v22 );
    }
    if ( v3 )
    {
      v23 = v21 - (char *)a2;
      do
      {
        LOBYTE(v14) = *(_BYTE *)a2;
        *((_BYTE *)a2 + v23) = *(_BYTE *)a2;
        a2 = (_DWORD *)((char *)a2 + 1);
        --v3;
      }
      while ( v3 );
    }
  }
  return v14;
}
