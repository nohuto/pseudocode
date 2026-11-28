/*
 * XREFs of ZippCdeReadCfh @ 0x180346654
 * Callers:
 *     ZipCdeRead @ 0x180345F18 (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 *     Read @ 0x180344550 (Read.c)
 *     Seek @ 0x1803445A4 (Seek.c)
 *     ZippCdeReadFh @ 0x180346934 (ZippCdeReadFh.c)
 */

__int64 __fastcall ZippCdeReadCfh(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v7; // r12
  unsigned __int16 *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  int Fh; // eax
  int v16; // edx
  bool v17; // zf
  int v18; // edx
  __int64 *v19; // r14
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  unsigned __int16 i; // ax
  unsigned __int16 *v24; // [rsp+68h] [rbp+10h] BYREF

  v24 = 0LL;
  v7 = a1;
  v8 = 0LL;
  if ( !a2 || (v9 = a6) == 0 )
  {
    v14 = -2147024809;
    goto LABEL_32;
  }
  if ( a5 < a3 || a4 > 0xFFFFFFFF || a5 - a3 >= a4 || (v10 = a3 - a5 + a4, v10 < 0x2E) )
  {
    v14 = -2147483637;
    goto LABEL_32;
  }
  v11 = Alloc(a1, 0x2EuLL, &v24);
  v14 = v11;
  if ( v11 >= 0 )
  {
    v11 = Seek((__int64)a2, a5, v13);
    v14 = v11;
    if ( v11 >= 0 )
    {
      v8 = v24;
      Fh = Read(a2);
      v14 = Fh;
      if ( Fh >= 0 )
      {
        *(_DWORD *)v9 = *(_DWORD *)v8;
        *(_WORD *)(v9 + 4) = v8[2];
        Fh = ZippCdeReadFh(v8, 46LL, 6LL, v9 + 8);
        v14 = Fh;
        if ( Fh >= 0 )
        {
          v17 = *(_DWORD *)v9 == 33639248;
          a1 = v8[16];
          *(_WORD *)(v9 + 56) = a1;
          *(_WORD *)(v9 + 58) = v8[17];
          *(_WORD *)(v9 + 60) = v8[18];
          *(_DWORD *)(v9 + 64) = *(_DWORD *)(v8 + 19);
          *(_DWORD *)(v9 + 68) = *(_DWORD *)(v8 + 21);
          if ( !v17
            || (v18 = *(unsigned __int16 *)(v9 + 32), v10 < (unsigned int)a1 + v18 + *(unsigned __int16 *)(v9 + 34) + 46) )
          {
            v16 = -2147024883;
            v14 = -2147024883;
            goto LABEL_33;
          }
          if ( !(_WORD)v18 )
            goto LABEL_26;
          v19 = (__int64 *)(v9 + 40);
          Fh = Alloc(v7, (unsigned int)(v18 + 1), (_QWORD *)(v9 + 40));
          v14 = Fh;
          if ( Fh >= 0 )
          {
            Fh = Read(a2);
            v14 = Fh;
            if ( Fh >= 0 )
            {
              *(_BYTE *)(*(unsigned __int16 *)(v9 + 32) + *v19) = 0;
              v20 = *v19;
              v21 = *(_WORD *)(v9 + 32);
              if ( !*v19 )
              {
                v14 = -2147024809;
                LogErrorFxn(0LL, -2147024809);
LABEL_32:
                v16 = v14;
                goto LABEL_33;
              }
              for ( i = 0; i < v21; ++i )
              {
                if ( !*(_BYTE *)(i + v20) )
                  break;
                if ( *(_BYTE *)(i + v20) == 92 )
                  *(_BYTE *)(i + v20) = 47;
              }
LABEL_26:
              if ( !*(_WORD *)(v9 + 34)
                || (Fh = Alloc(v7, *(unsigned __int16 *)(v9 + 34), (_QWORD *)(v9 + 48)), v14 = Fh, Fh >= 0)
                && (Fh = Read(a2), v14 = Fh, Fh >= 0) )
              {
                v14 = 0;
                goto LABEL_34;
              }
            }
          }
        }
      }
      v16 = Fh;
LABEL_33:
      LogErrorFxn(a1, v16);
      goto LABEL_34;
    }
  }
  LogErrorFxn(v12, v11);
  v8 = v24;
LABEL_34:
  Free(v7, v8);
  return v14;
}
