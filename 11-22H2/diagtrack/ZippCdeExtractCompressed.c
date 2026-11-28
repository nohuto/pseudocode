/*
 * XREFs of ZippCdeExtractCompressed @ 0x1803460A0
 * Callers:
 *     ZipCdeExtract @ 0x180345DD0 (ZipCdeExtract.c)
 * Callees:
 *     crc32 @ 0x1800CB1E0 (crc32.c)
 *     inflate @ 0x1800D72D4 (inflate.c)
 *     inflateEnd @ 0x1800D8B24 (inflateEnd.c)
 *     inflateInit3_ @ 0x1800D8CFC (inflateInit3_.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 *     Read @ 0x180344550 (Read.c)
 *     Seek @ 0x1803445A4 (Seek.c)
 *     Write @ 0x180344678 (Write.c)
 */

__int64 __fastcall ZippCdeExtractCompressed(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7)
{
  __int64 v11; // rcx
  void *v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // r8
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r14
  int v22; // eax
  unsigned int v23; // esi
  int v24; // r13d
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v28; // [rsp+38h] [rbp-71h]
  void *v29; // [rsp+40h] [rbp-69h] BYREF
  void *v30; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-59h]
  unsigned __int64 v32; // [rsp+58h] [rbp-51h]
  void *v33; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v34; // [rsp+70h] [rbp-39h]
  void *v35; // [rsp+78h] [rbp-31h]
  int v36; // [rsp+80h] [rbp-29h]

  memset_0(&v33, 0, 0x58uLL);
  v30 = 0LL;
  v12 = 0LL;
  v29 = 0LL;
  if ( !a2 || !a3 || !a5 || !a6 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    goto LABEL_36;
  }
  v13 = Alloc(a1, 0x10000uLL, &v30);
  v14 = v13;
  if ( v13 < 0 )
  {
LABEL_6:
    v15 = v13;
LABEL_36:
    LogErrorFxn(v11, v15);
    goto LABEL_37;
  }
  v16 = Alloc(a1, 0x10000uLL, &v29);
  v14 = v16;
  if ( v16 < 0 )
    goto LABEL_8;
  if ( (unsigned int)inflateInit3_(&v33) )
  {
    v18 = -2147467259;
    v14 = -2147467259;
    goto LABEL_9;
  }
  v28 = crc32(0, 0LL, 0);
  v16 = Seek((__int64)a2, a4, v19);
  v14 = v16;
  if ( v16 < 0 )
  {
LABEL_8:
    v18 = v16;
LABEL_9:
    LogErrorFxn(v17, v18);
    v12 = v29;
    goto LABEL_37;
  }
  v12 = v29;
  v20 = 0LL;
  v11 = v28;
  v21 = 0LL;
  v22 = 0;
  v32 = 0LL;
  v23 = 0;
  v35 = v29;
  v24 = 0;
  v36 = 0x10000;
  while ( !v24 )
  {
    if ( v22 == v23 && v21 < a5 )
    {
      if ( a5 - v21 <= 0x10000 )
        v23 = a5 - v21;
      else
        v23 = 0x10000;
      v13 = Read(a2);
      v14 = v13;
      if ( v13 < 0 )
        goto LABEL_6;
      v20 = v32;
      v21 += v23;
      v34 = v23;
      v33 = v30;
    }
    v25 = inflate((__int64)&v33, 2);
    if ( v25 == 1 )
    {
      v24 = 1;
    }
    else if ( v25 )
    {
      v15 = -2147467259;
      goto LABEL_31;
    }
    LODWORD(v29) = v23 - v34;
    v31 = 0x10000 - v36;
    v32 = (unsigned int)(0x10000 - v36) + v20;
    if ( v32 >= a6 )
      v24 = 1;
    v13 = Write(a3, 0x10000 - v36, (__int64)v12);
    v14 = v13;
    if ( v13 < 0 )
      goto LABEL_6;
    v26 = crc32(v28, (__int64)v12, v31);
    v20 = v32;
    v11 = v26;
    v28 = v26;
    v35 = v12;
    v36 = 0x10000;
    if ( v32 > a6 )
      goto LABEL_30;
    v22 = (int)v29;
  }
  if ( (_DWORD)v11 != a7 )
  {
LABEL_30:
    v15 = -2147024883;
LABEL_31:
    v14 = v15;
    goto LABEL_36;
  }
  v14 = 0;
LABEL_37:
  inflateEnd(&v33);
  Free(a1, v30);
  Free(a1, v12);
  return v14;
}
