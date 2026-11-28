/*
 * XREFs of ZippCdeExtractCompressed @ 0x1803094D4
 * Callers:
 *     ZipCdeExtract @ 0x180309204 (ZipCdeExtract.c)
 * Callees:
 *     inflateEnd @ 0x1800E53C4 (inflateEnd.c)
 *     inflateInit3_ @ 0x1800E54DC (inflateInit3_.c)
 *     inflate @ 0x1800E5E80 (inflate.c)
 *     crc32 @ 0x1800E85F0 (crc32.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     Alloc @ 0x1803078B4 (Alloc.c)
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 *     Read @ 0x1803079A0 (Read.c)
 *     Seek @ 0x1803079F4 (Seek.c)
 *     Write @ 0x180307AC8 (Write.c)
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
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r14
  int v23; // eax
  unsigned int v24; // esi
  int v25; // r13d
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v29; // [rsp+38h] [rbp-71h]
  void *v30; // [rsp+40h] [rbp-69h] BYREF
  void *v31; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-59h]
  unsigned __int64 v33; // [rsp+58h] [rbp-51h]
  void *v34; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v35; // [rsp+70h] [rbp-39h]
  void *v36; // [rsp+78h] [rbp-31h]
  int v37; // [rsp+80h] [rbp-29h]

  memset_0(&v34, 0, 0x58uLL);
  v31 = 0LL;
  v12 = 0LL;
  v30 = 0LL;
  if ( !a2 || !a3 || !a5 || !a6 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    goto LABEL_36;
  }
  v13 = Alloc(a1, 0x10000uLL, &v31);
  v14 = v13;
  if ( v13 < 0 )
  {
LABEL_6:
    v15 = v13;
LABEL_36:
    LogErrorFxn(v11, v15);
    goto LABEL_37;
  }
  v16 = Alloc(a1, 0x10000uLL, &v30);
  v14 = v16;
  if ( v16 < 0 )
    goto LABEL_8;
  if ( (unsigned int)inflateInit3_(&v34) )
  {
    v18 = -2147467259;
    v14 = -2147467259;
    goto LABEL_9;
  }
  v29 = crc32(0, 0LL, 0);
  v16 = Seek((__int64)a2, a4, v19);
  v14 = v16;
  if ( v16 < 0 )
  {
LABEL_8:
    v18 = v16;
LABEL_9:
    LogErrorFxn(v17, v18);
    v12 = v30;
    goto LABEL_37;
  }
  v12 = v30;
  v21 = 0LL;
  v11 = v29;
  v22 = 0LL;
  v23 = 0;
  v33 = 0LL;
  v24 = 0;
  v36 = v30;
  v25 = 0;
  v37 = 0x10000;
  while ( !v25 )
  {
    if ( v23 == v24 && v22 < a5 )
    {
      if ( a5 - v22 <= 0x10000 )
        v24 = a5 - v22;
      else
        v24 = 0x10000;
      v13 = Read(a2);
      v14 = v13;
      if ( v13 < 0 )
        goto LABEL_6;
      v21 = v33;
      v22 += v24;
      v35 = v24;
      v34 = v31;
    }
    v26 = inflate((unsigned __int8 *)&v34, 2, v20);
    if ( v26 == 1 )
    {
      v25 = 1;
    }
    else if ( v26 )
    {
      v15 = -2147467259;
      goto LABEL_31;
    }
    LODWORD(v30) = v24 - v35;
    v32 = 0x10000 - v37;
    v33 = (unsigned int)(0x10000 - v37) + v21;
    if ( v33 >= a6 )
      v25 = 1;
    v13 = Write(a3, 0x10000 - v37, (__int64)v12);
    v14 = v13;
    if ( v13 < 0 )
      goto LABEL_6;
    v27 = crc32(v29, (__int64)v12, v32);
    v21 = v33;
    v11 = v27;
    v29 = v27;
    v36 = v12;
    v37 = 0x10000;
    if ( v33 > a6 )
      goto LABEL_30;
    v23 = (int)v30;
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
  inflateEnd(&v34);
  Free(a1, v31);
  Free(a1, v12);
  return v14;
}
