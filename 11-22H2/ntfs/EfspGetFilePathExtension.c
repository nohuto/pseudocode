/*
 * XREFs of EfspGetFilePathExtension @ 0x1C02AAAB0
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02A5DE0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

__int64 __fastcall EfspGetFilePathExtension(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v5; // r9
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int16 v9; // cx
  __int64 v10; // rbp
  unsigned __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // r15
  char *Pool2; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = 0;
  v6 = *(_WORD *)a1 >> 1;
  v7 = v6;
  if ( v6 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      v9 = *(_WORD *)(v8 + 2LL * v7 - 2);
      if ( v9 == 46 )
        break;
      if ( v9 == 92 )
        return v2;
      if ( !--v7 )
        goto LABEL_8;
    }
    v5 = v7 - 1;
  }
LABEL_8:
  v10 = v5;
  v11 = 2LL * (v6 - (unsigned int)v5);
  if ( v11 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v12 = v11 + 2;
  if ( (int)v11 + 2 < (unsigned int)v11 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v13 = v12;
    Pool2 = (char *)ExAllocatePool2(256LL, v12, 1416848965LL);
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(*(_QWORD *)(a1 + 8) + 2 * v10), v13 - 2);
      *(_WORD *)&Pool2[v11] = 0;
      *a2 = Pool2;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v2;
}
