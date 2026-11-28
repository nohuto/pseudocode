/*
 * XREFs of RLedbatUpdateBaseDelay @ 0x1C00016A8
 * Callers:
 *     RLedbatDataReceive @ 0x1C0001464 (RLedbatDataReceive.c)
 * Callees:
 *     RLedbatEtwEvent @ 0x1C000179C (RLedbatEtwEvent.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall RLedbatUpdateBaseDelay(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // edi
  unsigned int v5; // ecx
  unsigned int v7; // edx
  unsigned int *v8; // rax
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // edx
  int v12; // ebp
  __int64 v13; // r11
  unsigned int v15; // r9d
  unsigned int Src; // [rsp+38h] [rbp+10h] BYREF

  Src = a2;
  v4 = a2;
  v5 = a1[3];
  v7 = a1[2];
  if ( v5 == v7 )
  {
    memmove((void *)(*((_QWORD *)a1 + 2) + (v7 & (a1[1] - 1)) * *a1), &Src, *a1);
    v7 = ++a1[2];
    a1[14] = a3;
  }
  else
  {
    if ( a3 - a1[14] >= 0xEA60 )
    {
      a1[14] = a3;
      v15 = a1[1];
      if ( v7 - v5 == v15 )
        a1[3] = v5 + 1;
      memmove((void *)(*((_QWORD *)a1 + 2) + (v7 & (v15 - 1)) * *a1), &Src, *a1);
      ++a1[2];
    }
    else
    {
      v8 = (unsigned int *)(*((_QWORD *)a1 + 2) + *a1 * ((v7 - 1) & (a1[1] - 1)));
      if ( v4 >= *v8 )
        goto LABEL_4;
      *v8 = v4;
    }
    v7 = a1[2];
  }
LABEL_4:
  v9 = a1[3];
  v10 = 0;
  v11 = v7 - v9;
  if ( v11 )
  {
    do
    {
      v12 = a1[1] - 1;
      v13 = *((_QWORD *)a1 + 2);
      if ( v4 >= *(_DWORD *)(*a1 * (v12 & (v9 + v10)) + v13) )
        v4 = *(_DWORD *)(*a1 * (v12 & (v9 + v10)) + v13);
      ++v10;
    }
    while ( v10 < v11 );
  }
  if ( !v4 )
    v4 = 1;
  a1[15] = v4;
  return RLedbatEtwEvent(a1, 6LL);
}
