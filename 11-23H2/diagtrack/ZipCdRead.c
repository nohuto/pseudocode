/*
 * XREFs of ZipCdRead @ 0x180343EC0
 * Callers:
 *     ZipReaderParseFile @ 0x180342700 (ZipReaderParseFile.c)
 * Callees:
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     Alloc @ 0x180342784 (Alloc.c)
 *     Free @ 0x18034282C (Free_ea_18034282C.c)
 *     ZipCdeCleanup @ 0x1803440C0 (ZipCdeCleanup.c)
 *     ZipCdeRead @ 0x180344238 (ZipCdeRead.c)
 */

__int64 __fastcall ZipCdRead(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, unsigned __int64 a5)
{
  char *v5; // rdi
  __int64 v6; // r14
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned __int64 v12; // r12
  unsigned int i; // r13d
  __int64 *v14; // rbx
  int v15; // eax
  int v16; // edx
  int v17; // r10d
  int v18; // edx
  char *v19; // rbp
  __int64 v21; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+80h] [rbp+8h] BYREF
  __int64 v24; // [rsp+88h] [rbp+10h]
  __int64 v25; // [rsp+90h] [rbp+18h]

  v25 = a3;
  v24 = a2;
  v5 = 0LL;
  v6 = 0LL;
  v23 = 0LL;
  v8 = a1;
  if ( !a1 || !a2 || !a4 || !a5 )
  {
    v17 = -2147024809;
LABEL_25:
    v16 = v17;
    v11 = v17;
LABEL_26:
    LogErrorFxn(a1, v16);
    goto LABEL_27;
  }
  if ( a4 > 0x100000 )
  {
    v11 = -2147483637;
    v18 = -2147483637;
    goto LABEL_22;
  }
  if ( *(_QWORD *)(a1 + 8) || *(_DWORD *)(a1 + 16) )
  {
    v11 = -2147024809;
    v18 = -2147024809;
LABEL_22:
    LogErrorFxn(a1, v18);
    return v11;
  }
  v22 = a4;
  v9 = Alloc(*(_QWORD *)a1, 184LL * (unsigned int)a4, &v23);
  v11 = v9;
  if ( v9 < 0 )
  {
    LogErrorFxn(v10, v9);
    v5 = v23;
LABEL_27:
    if ( v5 )
    {
      if ( (_DWORD)v6 )
      {
        v19 = v5;
        do
        {
          ZipCdeCleanup(v19);
          v19 += 184;
          --v6;
        }
        while ( v6 );
      }
      Free(*(_QWORD *)v8, v5);
    }
    return v11;
  }
  v5 = v23;
  v12 = 0LL;
  for ( i = 0; i < a4; ++i )
  {
    v21 = *(_QWORD *)v8;
    v14 = (__int64 *)&v5[184 * i];
    if ( !v14 )
    {
      LogErrorFxn(*(_QWORD *)v8, -2147024809);
      goto LABEL_25;
    }
    memset_0(v14 + 1, 0, 0xB0uLL);
    *v14 = v21;
    v15 = ZipCdeRead((_DWORD)v14, v24, v25, a5, v12 + v25, (__int64)&v23);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = v15;
      goto LABEL_26;
    }
    a1 = (unsigned int)v23;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v23 > a5 || v12 > a5 - (unsigned int)v23 )
    {
      v11 = -2147024883;
      v16 = -2147024883;
      goto LABEL_26;
    }
    v12 += (unsigned int)v23;
  }
  v11 = 0;
  *(_DWORD *)(v8 + 16) = v22;
  *(_QWORD *)(v8 + 8) = v5;
  return v11;
}
