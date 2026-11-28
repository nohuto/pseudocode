/*
 * XREFs of ZippCdeReadCfh @ 0x180309A7C
 * Callers:
 *     ZipCdeRead @ 0x18030934C (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     Alloc @ 0x1803078B4 (Alloc.c)
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 *     Read @ 0x1803079A0 (Read.c)
 *     Seek @ 0x1803079F4 (Seek.c)
 *     ZippCdeReadFh @ 0x180309D6C (ZippCdeReadFh.c)
 */

__int64 __fastcall ZippCdeReadCfh(
        unsigned __int64 a1,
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
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 *v20; // r14
  __int64 v21; // rcx
  unsigned __int16 v22; // r8
  int v23; // r10d
  unsigned __int16 i; // ax
  unsigned __int16 *v26; // [rsp+68h] [rbp+10h] BYREF

  v26 = 0LL;
  v7 = a1;
  v8 = 0LL;
  if ( !a2 || (v9 = a6) == 0 )
  {
    v23 = -2147024809;
    goto LABEL_33;
  }
  if ( a5 < a3 || a4 > 0xFFFFFFFF || a5 - a3 >= a4 || (v10 = a3 - a5 + a4, v10 < 0x2E) )
  {
    v14 = -2147483637;
    v16 = -2147483637;
    goto LABEL_34;
  }
  v11 = Alloc(a1, 0x2EuLL, &v26);
  v14 = v11;
  if ( v11 >= 0 )
  {
    v11 = Seek((__int64)a2, a5, v13);
    v14 = v11;
    if ( v11 >= 0 )
    {
      v8 = v26;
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
            || (v18 = *(unsigned __int16 *)(v9 + 34),
                v19 = *(unsigned __int16 *)(v9 + 32),
                a1 += v19 + v18 + 46,
                v10 < a1) )
          {
            v16 = -2147024883;
            v14 = -2147024883;
            goto LABEL_34;
          }
          if ( !(_WORD)v19 )
            goto LABEL_27;
          v20 = (__int64 *)(v9 + 40);
          Fh = Alloc(v7, v19 + 1, (_QWORD *)(v9 + 40));
          v14 = Fh;
          if ( Fh >= 0 )
          {
            Fh = Read(a2);
            v14 = Fh;
            if ( Fh >= 0 )
            {
              *(_BYTE *)(*(unsigned __int16 *)(v9 + 32) + *v20) = 0;
              v21 = *v20;
              v22 = *(_WORD *)(v9 + 32);
              if ( !*v20 )
              {
                LogErrorFxn(0LL, -2147024809);
LABEL_33:
                v16 = v23;
                v14 = v23;
                goto LABEL_34;
              }
              for ( i = 0; i < v22; ++i )
              {
                if ( !*(_BYTE *)(i + v21) )
                  break;
                if ( *(_BYTE *)(i + v21) == 92 )
                  *(_BYTE *)(i + v21) = 47;
              }
              LOWORD(v18) = *(_WORD *)(v9 + 34);
LABEL_27:
              if ( !(_WORD)v18
                || (Fh = Alloc(v7, (unsigned __int16)v18, (_QWORD *)(v9 + 48)), v14 = Fh, Fh >= 0)
                && (Fh = Read(a2), v14 = Fh, Fh >= 0) )
              {
                v14 = 0;
                goto LABEL_35;
              }
            }
          }
        }
      }
      v16 = Fh;
LABEL_34:
      LogErrorFxn(a1, v16);
      goto LABEL_35;
    }
  }
  LogErrorFxn(v12, v11);
  v8 = v26;
LABEL_35:
  Free(v7, v8);
  return v14;
}
