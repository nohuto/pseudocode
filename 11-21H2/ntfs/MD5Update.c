/*
 * XREFs of MD5Update @ 0x1C006ED58
 * Callers:
 *     desexpand128to192 @ 0x1C006D750 (desexpand128to192.c)
 *     MD5Final @ 0x1C006EC70 (MD5Final.c)
 * Callees:
 *     TransformMD5 @ 0x1C006EF20 (TransformMD5.c)
 */

char __fastcall MD5Update(unsigned int *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  int v9; // r11d
  unsigned int v10; // r10d
  _QWORD *v11; // r8
  unsigned int v12; // edx
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rbp
  __int64 v17; // r8
  char *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // r9
  signed __int64 v21; // rdx
  bool v22; // zf
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  signed __int64 v25; // rcx

  v4 = a3;
  v6 = (*a1 >> 3) & 0x3F;
  v7 = *a1 + 8 * a3;
  *a1 = v7;
  v8 = a1[1];
  if ( v7 < 8 * (int)a3 )
    ++v8;
  a1[1] = v8 + ((unsigned int)a3 >> 29);
  if ( v6 )
  {
    v9 = v6 + a3;
    if ( v6 + (unsigned int)a3 >= 0x40 )
    {
      v10 = 64 - v6;
      v11 = (_QWORD *)((char *)a1 + v6 + 24);
      v12 = 64 - v6;
      v13 = a2;
      if ( 64 - v6 >= 8 )
      {
        v14 = (unsigned __int64)v10 >> 3;
        do
        {
          v12 -= 8;
          *v11++ = *v13++;
          --v14;
        }
        while ( v14 );
      }
      if ( v12 )
      {
        v11 = (_QWORD *)((char *)v11 - (__int64)v13);
        do
        {
          *((_BYTE *)v13 + (_QWORD)v11) = *(_BYTE *)v13;
          v13 = (_QWORD *)((char *)v13 + 1);
          --v12;
        }
        while ( v12 );
      }
      a2 = (_QWORD *)((char *)a2 + v10);
      v4 = v9 - 64;
      TransformMD5(a1 + 2, a1 + 6, v11);
      v6 = 0;
    }
  }
  LOBYTE(v15) = (unsigned __int8)a2 & 3;
  if ( v4 >= 0x40 )
  {
    v16 = (unsigned __int64)v4 >> 6;
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      do
      {
        LODWORD(v17) = 64;
        v18 = (char *)(a1 + 6);
        v19 = a2;
        v20 = 8LL;
        do
        {
          v17 = (unsigned int)(v17 - 8);
          *(_QWORD *)v18 = *v19++;
          v18 += 8;
          --v20;
        }
        while ( v20 );
        if ( (_DWORD)v17 )
        {
          v21 = v18 - (char *)v19;
          do
          {
            *((_BYTE *)v19 + v21) = *(_BYTE *)v19;
            v19 = (_QWORD *)((char *)v19 + 1);
            v22 = (_DWORD)v17 == 1;
            v17 = (unsigned int)(v17 - 1);
          }
          while ( !v22 );
        }
        LOBYTE(v15) = TransformMD5(a1 + 2, a1 + 6, v17);
        a2 += 8;
        v4 -= 64;
        --v16;
      }
      while ( v16 );
    }
    else
    {
      do
      {
        LOBYTE(v15) = TransformMD5(a1 + 2, a2, a3);
        a2 += 8;
        v4 -= 64;
        --v16;
      }
      while ( v16 );
    }
  }
  if ( v4 )
  {
    LOBYTE(v15) = v6;
    v23 = (char *)a1 + v6 + 24;
    if ( v4 >= 8 )
    {
      v24 = (unsigned __int64)v4 >> 3;
      do
      {
        v15 = *a2;
        v4 -= 8;
        *(_QWORD *)v23 = *a2++;
        v23 += 8;
        --v24;
      }
      while ( v24 );
    }
    if ( v4 )
    {
      v25 = v23 - (char *)a2;
      do
      {
        LOBYTE(v15) = *(_BYTE *)a2;
        *((_BYTE *)a2 + v25) = *(_BYTE *)a2;
        a2 = (_QWORD *)((char *)a2 + 1);
        --v4;
      }
      while ( v4 );
    }
  }
  return v15;
}
