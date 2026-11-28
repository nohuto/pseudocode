/*
 * XREFs of MD5Update @ 0x1C00717C8
 * Callers:
 *     desexpand128to192 @ 0x1C00705DC (desexpand128to192.c)
 *     MD5Final @ 0x1C00716E0 (MD5Final.c)
 * Callees:
 *     TransformMD5 @ 0x1C0071984 (TransformMD5.c)
 */

char __fastcall MD5Update(unsigned int *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // esi
  unsigned int v7; // r9d
  int v8; // r11d
  unsigned int v9; // r10d
  _QWORD *v10; // r8
  unsigned int v11; // edx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  __int64 v16; // r8
  char *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r9
  signed __int64 v20; // rdx
  bool v21; // zf
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  signed __int64 v24; // rcx

  v3 = a3;
  v6 = (*a1 >> 3) & 0x3F;
  v7 = *a1 + 8 * a3;
  *a1 = v7;
  if ( v7 < 8 * (int)a3 )
    ++a1[1];
  a1[1] += (unsigned int)a3 >> 29;
  if ( v6 )
  {
    v8 = v6 + a3;
    if ( v6 + (unsigned int)a3 >= 0x40 )
    {
      v9 = 64 - v6;
      v10 = (_QWORD *)((char *)a1 + v6 + 24);
      v11 = 64 - v6;
      v12 = a2;
      if ( 64 - v6 >= 8 )
      {
        v13 = (unsigned __int64)v9 >> 3;
        do
        {
          v11 -= 8;
          *v10++ = *v12++;
          --v13;
        }
        while ( v13 );
      }
      if ( v11 )
      {
        v10 = (_QWORD *)((char *)v10 - (__int64)v12);
        do
        {
          *((_BYTE *)v12 + (_QWORD)v10) = *(_BYTE *)v12;
          v12 = (_QWORD *)((char *)v12 + 1);
          --v11;
        }
        while ( v11 );
      }
      a2 = (_QWORD *)((char *)a2 + v9);
      v3 = v8 - 64;
      TransformMD5(a1 + 2, a1 + 6, v10);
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
        LODWORD(v16) = 64;
        v17 = (char *)(a1 + 6);
        v18 = a2;
        v19 = 8LL;
        do
        {
          v16 = (unsigned int)(v16 - 8);
          *(_QWORD *)v17 = *v18++;
          v17 += 8;
          --v19;
        }
        while ( v19 );
        if ( (_DWORD)v16 )
        {
          v20 = v17 - (char *)v18;
          do
          {
            *((_BYTE *)v18 + v20) = *(_BYTE *)v18;
            v18 = (_QWORD *)((char *)v18 + 1);
            v21 = (_DWORD)v16 == 1;
            v16 = (unsigned int)(v16 - 1);
          }
          while ( !v21 );
        }
        LOBYTE(v14) = TransformMD5(a1 + 2, a1 + 6, v16);
        a2 += 8;
        v3 -= 64;
        --v15;
      }
      while ( v15 );
    }
    else
    {
      do
      {
        LOBYTE(v14) = TransformMD5(a1 + 2, a2, a3);
        a2 += 8;
        v3 -= 64;
        --v15;
      }
      while ( v15 );
    }
  }
  if ( v3 )
  {
    LOBYTE(v14) = v6;
    v22 = (char *)a1 + v6 + 24;
    if ( v3 >= 8 )
    {
      v23 = (unsigned __int64)v3 >> 3;
      do
      {
        v14 = *a2;
        v3 -= 8;
        *(_QWORD *)v22 = *a2++;
        v22 += 8;
        --v23;
      }
      while ( v23 );
    }
    if ( v3 )
    {
      v24 = v22 - (char *)a2;
      do
      {
        LOBYTE(v14) = *(_BYTE *)a2;
        *((_BYTE *)a2 + v24) = *(_BYTE *)a2;
        a2 = (_QWORD *)((char *)a2 + 1);
        --v3;
      }
      while ( v3 );
    }
  }
  return v14;
}
