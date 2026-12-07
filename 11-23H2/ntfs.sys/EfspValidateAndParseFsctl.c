/*
 * XREFs of EfspValidateAndParseFsctl
 * Callers:
 *     EfsDeleteContextOnError
 *     EfsFileControl
 * Callees:
 *     __security_check_cookie
 *     EfspTraceLogAssert
 *     memcmp
 *     memmove
 */

__int64 __fastcall EfspValidateAndParseFsctl(__int64 a1, unsigned int a2, _BYTE *a3, __int64 a4)
{
  unsigned int v5; // r13d
  _DWORD *Pool2; // r14
  int v7; // r15d
  int v8; // edi
  char v9; // bl
  __int16 v10; // ax
  int v11; // r8d
  unsigned int v12; // esi
  const void *v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // r15d
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // [rsp+48h] [rbp-70h]
  __int64 v23; // [rsp+60h] [rbp-58h]
  __int128 Buf1; // [rsp+68h] [rbp-50h] BYREF

  v22 = a1;
  v23 = a1;
  v5 = 0;
  Pool2 = 0LL;
  v7 = 0;
  v8 = 0;
  Buf1 = 0LL;
  v9 = 0;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  if ( a2 >= 0x20 )
  {
    v10 = *(_WORD *)(a1 + 4);
    a1 = 21327LL;
    if ( v10 == 21327 )
    {
      v9 = 1;
      *a3 = 1;
    }
  }
  if ( v9 )
  {
    if ( a2 < 0x20 )
    {
      v11 = 3660;
LABEL_7:
      v8 = -1073741808;
      EfspTraceLogAssert(a1, 5, v11, -1073741808);
      goto LABEL_76;
    }
    v12 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v11 = 3674;
      goto LABEL_7;
    }
    v12 = a2 - 16;
  }
  if ( v12 )
  {
    if ( (v12 & 0xF) != 0 )
    {
      v11 = 3693;
      goto LABEL_7;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v12, 'csfE');
    if ( !Pool2 )
    {
      v8 = -1073741670;
      goto LABEL_76;
    }
  }
  v13 = (const void *)(v23 + 16);
  a1 = v22;
  if ( v9 )
  {
    a1 = v23 + 16;
  }
  *(_DWORD *)a4 = *(_DWORD *)a1;
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 12) == v12 )
  {
    if ( v12 )
    {
      if ( v9 )
      {
        v13 = (const void *)(v22 + 32);
      }
      memmove(Pool2, v13, v12);
    }
  }
  else
  {
    v8 = -1073741808;
    EfspTraceLogAssert(a1, 5, 3749, -1073741808);
  }
  if ( v8 >= 0 )
  {
    v14 = *(_DWORD *)(a4 + 4);
    if ( v14 > 5 )
    {
      v17 = v14 - 6;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 - 1 >= 2 )
            {
              v11 = 3886;
              goto LABEL_7;
            }
          }
        }
      }
      goto LABEL_36;
    }
    if ( v14 == 5 )
    {
      goto LABEL_36;
    }
    if ( v14 )
    {
      if ( v14 == 1 || (a1 = v14 - 2, v14 != 2) && (a1 = v14 - 3, v14 != 3) )
      {
        a1 = *(unsigned int *)(a4 + 8);
        if ( (a1 & 1) != 0 )
        {
          v7 = 2;
          if ( v14 == 1 || (a1 & 2) != 0 )
          {
            goto LABEL_35;
          }
        }
        else
        {
          v7 = 1;
        }
      }
    }
    else
    {
      a1 = *(unsigned int *)(a4 + 8);
      v15 = *(_DWORD *)(a4 + 8) & 0xF77FFFFF;
      if ( v15 == 1 )
      {
LABEL_35:
        v7 = 3;
        goto LABEL_36;
      }
      if ( v15 != 2 )
      {
        if ( v15 == 3 )
        {
          a1 = (unsigned int)-(a1 & 0x800000);
          v16 = -((_DWORD)a1 == 0);
        }
        else
        {
          if ( v15 != 4 )
          {
            if ( v15 != -2147483646 )
            {
              if ( v15 == -2147483645 )
              {
                v7 = 2;
                goto LABEL_65;
              }
              if ( v15 != -2147483644 )
              {
                v11 = 3859;
                goto LABEL_7;
              }
            }
            goto LABEL_36;
          }
          a1 = (unsigned int)-(a1 & 0x8000000);
          v16 = -((_DWORD)a1 != 0);
        }
        v7 = v16 & 3;
      }
    }
LABEL_36:
    if ( v7 == 3 )
    {
      if ( v12 < 0x38 )
      {
        v11 = 3904;
        goto LABEL_7;
      }
      v20 = (unsigned int)*Pool2;
      a1 = v20 + 68;
      if ( v12 < (unsigned __int64)(v20 + 68) )
      {
        v11 = 3911;
        goto LABEL_7;
      }
      a1 = (__int64)Pool2 + v20 + 56;
      v5 = v20 + *(_DWORD *)a1 + 56;
      *(_QWORD *)(a4 + 24) = Pool2;
      *(_QWORD *)(a4 + 16) = a1;
      goto LABEL_68;
    }
    if ( v7 == 1 )
    {
      if ( v12 < 0x38 )
      {
        v11 = 3929;
        goto LABEL_7;
      }
      v5 = *Pool2 + 56;
      *(_QWORD *)(a4 + 24) = Pool2;
      goto LABEL_68;
    }
    if ( v7 != 2 )
    {
LABEL_68:
      if ( v5 )
      {
        if ( v5 > v12 || ((v5 + 15) & 0xFFFFFFF0) != v12 || v12 - v5 > 0x10 )
        {
          v11 = 3972;
          goto LABEL_7;
        }
        if ( memcmp(&Buf1, (char *)Pool2 + v5, v12 - v5) )
        {
          v11 = 3980;
          goto LABEL_7;
        }
      }
      *(_QWORD *)(a4 + 32) = Pool2;
      Pool2 = 0LL;
      *(_DWORD *)(a4 + 40) = v12;
      *(_DWORD *)(a4 + 12) = v7;
      goto LABEL_76;
    }
LABEL_65:
    if ( v12 < 0xC )
    {
      v11 = 3943;
      goto LABEL_7;
    }
    v5 = *Pool2;
    *(_QWORD *)(a4 + 16) = Pool2;
    goto LABEL_68;
  }
LABEL_76:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v8;
}
