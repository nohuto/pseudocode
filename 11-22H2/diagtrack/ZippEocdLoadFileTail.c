/*
 * XREFs of ZippEocdLoadFileTail @ 0x1803457DC
 * Callers:
 *     ZipEocdRead @ 0x180345418 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 *     Read @ 0x180344550 (Read.c)
 *     Seek @ 0x1803445A4 (Seek.c)
 *     Size @ 0x180344604 (Size.c)
 */

__int64 __fastcall ZippEocdLoadFileTail(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned __int64 *a6)
{
  void *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int v12; // edx
  unsigned __int64 v13; // rsi
  unsigned int v14; // r14d
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  void *v19; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v20[8]; // [rsp+38h] [rbp-40h] BYREF

  v8 = 0LL;
  v19 = 0LL;
  v9 = Size((__int64)a2, v20);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v13 = v20[0];
    if ( v20[0] < 0x16 )
    {
      v11 = -2147024883;
      v12 = -2147024883;
      goto LABEL_3;
    }
    v14 = 65577;
    if ( v20[0] < 0x10029 )
      v14 = v20[0];
    v15 = Alloc(a1, v14, &v19);
    v11 = v15;
    if ( v15 < 0 || (v15 = Seek((__int64)a2, v13 - v14, v17), v11 = v15, v15 < 0) )
    {
      LogErrorFxn(v16, v15);
      v8 = v19;
      goto LABEL_13;
    }
    v8 = v19;
    v9 = Read(a2);
    v11 = v9;
    if ( v9 >= 0 )
    {
      *a3 = v8;
      v8 = 0LL;
      v11 = 0;
      *a4 = v14;
      *a5 = v13 - v14;
      *a6 = v13;
      goto LABEL_13;
    }
  }
  v12 = v9;
LABEL_3:
  LogErrorFxn(v10, v12);
LABEL_13:
  Free(a1, v8);
  return v11;
}
