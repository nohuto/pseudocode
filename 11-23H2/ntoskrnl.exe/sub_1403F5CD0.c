/*
 * XREFs of sub_1403F5CD0
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1403E8970
 * Callees:
 *     $$ba
 *     KeGuardDispatchICall
 *     sub_1403F4CBC
 */

unsigned __int64 __fastcall sub_1403F5CD0(__int64 a1, int *a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 j; // rbp
  _QWORD *v9; // r11
  __int64 v10; // r8
  _QWORD *v11; // r9
  const char *v12; // rax
  int v13; // r10d
  __int64 v14; // r15
  unsigned int v15; // ebp
  unsigned __int64 i; // rsi
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  _QWORD *v19; // r9
  __int64 v20; // rsi
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // r8d
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // esi
  BOOL v27; // ebp
  unsigned __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 CurrentIrql; // r8
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // r15
  int v34; // eax
  unsigned __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rsi
  unsigned int v38; // r8d
  unsigned __int64 *v39; // r9
  unsigned __int8 *v40; // r10
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // r13d
  __int64 v44; // rcx
  __int64 v45; // r8
  unsigned __int64 v46; // rbp
  unsigned __int64 v47; // r15
  unsigned __int64 v48; // r12
  __int64 v49; // rcx
  _BYTE v50[72]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v51; // [rsp+78h] [rbp+10h]
  unsigned __int8 v52; // [rsp+78h] [rbp+10h]
  unsigned __int8 v53; // [rsp+80h] [rbp+18h]
  __int64 v54; // [rsp+80h] [rbp+18h]
  __int64 v55; // [rsp+88h] [rbp+20h]

  result = (unsigned int)a2[10];
  v4 = a1;
  LOBYTE(a3) = 4;
  if ( (result & 2) == 0 )
  {
LABEL_14:
    result = (unsigned int)a2[10];
    if ( (result & 4) != 0 )
    {
      return result;
    }
    v9 = (_QWORD *)*((_QWORD *)a2 + 1);
    v10 = (unsigned int)a2[4];
    v11 = v9;
    *(_DWORD *)(v4 + 2088) += v10;
    v12 = (const char *)v9;
    v13 = *(_DWORD *)(v4 + 2068);
    v14 = *(_QWORD *)(v4 + 2072);
    if ( v9 < (_QWORD *)((char *)v9 + v10) )
    {
      do
      {
        _mm_prefetch(v12, 0);
        v12 += 64;
      }
      while ( v12 < (const char *)v9 + v10 );
    }
    v15 = (unsigned int)v10 >> 7;
    for ( i = *(_QWORD *)(v4 + 2072); v15; --v15 )
    {
      v17 = 8LL;
      do
      {
        v18 = *v11 ^ i;
        v19 = v11 + 1;
        v20 = *v19 ^ __ROL8__(v18, v13);
        v11 = v19 + 1;
        i = __ROL8__(v20, v13);
        --v17;
      }
      while ( v17 );
      v21 = __ROL8__(v14 ^ ((char *)v11 - (char *)v9), 17);
      LOBYTE(v21) = v13 ^ (((v21 ^ v14 ^ (unsigned __int64)((char *)v11 - (char *)v9))
                          * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v21 ^ v14 ^ ((_BYTE)v11 - (_BYTE)v9);
      LOBYTE(v13) = 1;
      v22 = v21 & 0x3F;
      if ( v22 )
      {
        LOBYTE(v13) = v22;
      }
    }
    v23 = v10 & 0x7F;
    if ( v23 >= 8 )
    {
      v24 = (unsigned __int64)v23 >> 3;
      do
      {
        i = __ROL8__(*v11++ ^ i, v13);
        v23 -= 8;
        --v24;
      }
      while ( v24 );
    }
    for ( ; v23; --v23 )
    {
      v25 = *(unsigned __int8 *)v11;
      v11 = (_QWORD *)((char *)v11 + 1);
      i = __ROL8__(v25 ^ i, v13);
    }
    for ( result = i; ; LODWORD(i) = result ^ i )
    {
      result >>= 31;
      if ( !result )
      {
        break;
      }
    }
    v26 = i & 0x7FFFFFFF;
    v27 = 0;
    v28 = 0xB3B74BDEE4453415uLL;
    if ( v26 != a2[5] )
    {
      if ( !*a2 )
      {
        v27 = a2[6] != 0;
      }
      v29 = (unsigned int)a2[4];
      v30 = *((_QWORD *)a2 + 1);
      if ( a2[4] && (*(_DWORD *)(v4 + 2452) & 0x40) != 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v53 = CurrentIrql;
        __writecr8(2uLL);
        v32 = (unsigned __int8)CurrentIrql;
        v33 = v30 & 0xFFFFFFFFFFFFF000uLL;
        v55 = (v30 + v29 - 1) | 0xFFF;
        v51 = (v30 & 0xFFFFFFFFFFFFF000uLL) - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v34 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, unsigned __int64))(v4 + 1128))(
                    v33,
                    0LL,
                    CurrentIrql,
                    v28);
            if ( v34 == -1073741267 )
            {
              break;
            }
            if ( v34 < 0 )
            {
LABEL_44:
              __writecr8(v32);
              goto LABEL_45;
            }
LABEL_42:
            v33 += 4096LL;
            result = v51 + 4096;
            v51 = result;
            if ( result == v55 )
            {
              __writecr8(v32);
              goto LABEL_48;
            }
          }
          if ( v27 )
          {
            goto LABEL_44;
          }
          if ( v53 > 1u )
          {
            goto LABEL_42;
          }
          __writecr8(v32);
          KeGetCurrentIrql();
          __writecr8(2uLL);
        }
      }
LABEL_45:
      result = (unsigned int)a2[5];
      if ( !*(_DWORD *)(v4 + 2296) )
      {
        v35 = v26 ^ (unsigned __int64)(unsigned int)result;
        result = *(_QWORD *)(v4 + 1416);
        *(_QWORD *)(result + 24) = v35;
        v36 = *((_QWORD *)a2 + 1);
        if ( !*(_DWORD *)(v4 + 2296) )
        {
          *(_QWORD *)(v4 + 2304) = v4 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v4 + 2312) = (char *)a2 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v4 + 2320) = *a2;
          *(_QWORD *)(v4 + 2328) = v36;
          *(_DWORD *)(v4 + 2296) = 1;
          result = __ba(v4, 0LL);
        }
      }
    }
LABEL_48:
    v37 = (unsigned int)a2[4];
    if ( !(_DWORD)v37 )
    {
      return result;
    }
    sub_1403F4CBC(v4, *((_QWORD *)a2 + 1), v37, (__int64)v50);
    v38 = 16;
    v39 = (unsigned __int64 *)(a2 + 6);
    v40 = v50;
    do
    {
      v41 = *(_QWORD *)v40;
      v40 += 8;
      result = *v39++;
      if ( v41 != result )
      {
        goto LABEL_56;
      }
      v38 -= 8;
    }
    while ( v38 >= 8 );
    if ( v38 )
    {
      while ( 1 )
      {
        v42 = *v40++;
        result = *(unsigned __int8 *)v39;
        v39 = (unsigned __int64 *)((char *)v39 + 1);
        if ( v42 != result )
        {
          break;
        }
        if ( !--v38 )
        {
          goto LABEL_68;
        }
      }
LABEL_56:
      result = *(unsigned int *)(v4 + 2452);
      v43 = a2[10] & 1;
      v44 = *((_QWORD *)a2 + 1);
      if ( (result & 0x40) != 0 )
      {
        v45 = KeGetCurrentIrql();
        v52 = v45;
        __writecr8(2uLL);
        v46 = (unsigned __int8)v45;
        v47 = v44 & 0xFFFFFFFFFFFFF000uLL;
        v54 = (v37 + v44 - 1) | 0xFFF;
        v48 = (v44 & 0xFFFFFFFFFFFFF000uLL) - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            result = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, unsigned __int64 *))(v4 + 1128))(
                       v47,
                       0LL,
                       v45,
                       v39);
            if ( (_DWORD)result == -1073741267 )
            {
              break;
            }
            if ( (result & 0x80000000) != 0LL )
            {
LABEL_65:
              __writecr8(v46);
              goto LABEL_66;
            }
LABEL_63:
            result = 4096LL;
            v47 += 4096LL;
            v48 += 4096LL;
            if ( v48 == v54 )
            {
              __writecr8(v46);
              goto LABEL_68;
            }
          }
          if ( v43 )
          {
            goto LABEL_65;
          }
          if ( v52 > 1u )
          {
            goto LABEL_63;
          }
          __writecr8(v46);
          KeGetCurrentIrql();
          __writecr8(2uLL);
        }
      }
LABEL_66:
      v49 = *((_QWORD *)a2 + 1);
      if ( !*(_DWORD *)(v4 + 2296) )
      {
        *(_QWORD *)(v4 + 2304) = v4 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v4 + 2312) = (char *)a2 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v4 + 2320) = *a2;
        *(_QWORD *)(v4 + 2328) = v49;
        *(_DWORD *)(v4 + 2296) = 1;
        result = __ba(v4, 0LL);
      }
    }
LABEL_68:
    *(_DWORD *)(v4 + 2088) += 16 * v37;
    return result;
  }
  if ( !*(_QWORD *)(a1 + 2432) )
  {
    goto LABEL_13;
  }
  v6 = *(unsigned int *)(a1 + 2452);
  if ( !*(_DWORD *)(a1 + 2084) )
  {
    LODWORD(a1) = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(8 * v6)) & 0x20;
    *(_DWORD *)(v4 + 2452) = a1;
    goto LABEL_6;
  }
  LOBYTE(a1) = *(_DWORD *)(a1 + 2452);
  result = (unsigned int)v6 ^ ((unsigned int)v6 >> 3);
  if ( (((unsigned __int8)v6 ^ (unsigned __int8)((unsigned int)v6 >> 3)) & 4) != 0 )
  {
LABEL_13:
    *(_DWORD *)(v4 + 2084) = 0;
    return result;
  }
LABEL_6:
  if ( (a1 & 4) == 0 )
  {
    goto LABEL_14;
  }
  v7 = *((_QWORD *)a2 + 1) & 0xFFFFFFFFFFFFF000uLL;
  for ( j = ((a2[2] & 0xFFF) + (unsigned __int64)(unsigned int)a2[4] + 4095) >> 12; j; v7 += 4096LL )
  {
    --j;
    result = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int64))(v4 + 688))(v7, v6, a3);
    if ( (_BYTE)result )
    {
      if ( !*(_DWORD *)(v4 + 2296) )
      {
        *(_QWORD *)(v4 + 2304) = v4 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v4 + 2312) = (char *)a2 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v4 + 2320) = *a2;
        *(_QWORD *)(v4 + 2328) = v7;
        *(_DWORD *)(v4 + 2296) = 1;
        result = __ba(v4, 0LL);
      }
    }
    *(_DWORD *)(v4 + 2088) += 256;
  }
  return result;
}
