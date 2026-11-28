/*
 * XREFs of ZippCdeExtractRaw @ 0x180346304
 * Callers:
 *     ZipCdeExtract @ 0x180345DD0 (ZipCdeExtract.c)
 * Callees:
 *     crc32 @ 0x1800CB1E0 (crc32.c)
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 *     Read @ 0x180344550 (Read.c)
 *     Seek @ 0x1803445A4 (Seek.c)
 *     Write @ 0x180344678 (Write.c)
 */

__int64 __fastcall ZippCdeExtractRaw(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4, unsigned __int64 a5, int a6)
{
  void *v6; // rdi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int v14; // eax
  unsigned int v15; // r12d
  unsigned __int64 i; // rsi
  unsigned int v17; // ebp
  int v18; // eax
  int v19; // edx
  void *v21; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v22; // [rsp+70h] [rbp+18h]

  v22 = a3;
  v6 = 0LL;
  v21 = 0LL;
  if ( a2 && a3 && a5 )
  {
    v10 = Alloc(a1, 0x10000uLL, &v21);
    v13 = v10;
    if ( v10 < 0 || (v10 = Seek((__int64)a2, a4, v12), v13 = v10, v10 < 0) )
    {
      LogErrorFxn(v11, v10);
      v6 = v21;
      goto LABEL_24;
    }
    v14 = crc32(0, 0LL, 0);
    v6 = v21;
    v15 = v14;
    for ( i = 0LL; i < a5; i += v17 )
    {
      if ( a5 - i <= 0x10000 )
        v17 = a5 - i;
      else
        v17 = 0x10000;
      v18 = Read(a2);
      v13 = v18;
      if ( v18 >= 0 )
      {
        v15 = crc32(v15, (__int64)v6, v17);
        v18 = Write(v22, v17, (__int64)v6);
        v13 = v18;
        if ( v18 >= 0 )
          continue;
      }
      v19 = v18;
      goto LABEL_23;
    }
    if ( i == a5 )
    {
      if ( v15 == a6 )
      {
        v13 = 0;
        goto LABEL_24;
      }
      v13 = -2147024883;
    }
    else
    {
      v13 = -2147418113;
    }
  }
  else
  {
    v13 = -2147024809;
  }
  v19 = v13;
LABEL_23:
  LogErrorFxn(a1, v19);
LABEL_24:
  Free(a1, v6);
  return v13;
}
