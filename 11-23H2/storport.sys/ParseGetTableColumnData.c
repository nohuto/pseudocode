/*
 * XREFs of ParseGetTableColumnData
 * Callers:
 *     <none>
 * Callees:
 *     FindNamedToken
 *     GetTokenData
 *     memmove
 *     memset_0
 *     TcglibEalLogError
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_DDD
 */

__int64 __fastcall ParseGetTableColumnData(int **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rax
  int v8; // r9d
  char v9; // r8
  __int64 *v10; // r12
  _DWORD *v11; // rsi
  char v12; // cl
  unsigned int v13; // r13d
  int v14; // r9d
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // r15
  int NamedToken; // eax
  unsigned int v19; // eax
  const void *TokenData; // rax
  size_t v21; // r8
  void *v22; // rcx
  __int64 v23; // r15
  unsigned int v24; // eax
  const void *v25; // rax
  size_t v26; // r8
  int v27; // ecx
  __int64 v29; // [rsp+20h] [rbp-68h]
  __int64 v30; // [rsp+28h] [rbp-60h]
  int v31; // [rsp+30h] [rbp-58h]
  __int64 v32; // [rsp+38h] [rbp-50h]
  __int64 v33; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+48h] [rbp-40h]
  char v36; // [rsp+A0h] [rbp+18h]

  v6 = 0;
  if ( *(_QWORD *)(a3 + 8) != 0x100000005LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_34662084ba6c3478538713a1c2df56b8_Traceguids,
        *(_DWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 12));
    }
    v9 = 1;
    goto LABEL_51;
  }
  v7 = *(_QWORD *)(a3 + 16);
  v32 = v7;
  v8 = *(_DWORD *)(v7 + 8);
  if ( v8 != 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_34662084ba6c3478538713a1c2df56b8_Traceguids,
        v8,
        *(_DWORD *)(v7 + 12));
    }
    v9 = 2;
LABEL_51:
    v6 = -1073741435;
    TcglibEalLogError(*a1, "ErrInvalidColData", v9, *(_DWORD *)a4, *(unsigned int *)(a4 + 4), 0LL);
    return (unsigned int)v6;
  }
  v10 = *(__int64 **)(v7 + 16);
  v11 = (_DWORD *)(a4 + 16);
  v31 = 0;
  v12 = 0;
  v36 = 0;
  v13 = 0;
  while ( v10 )
  {
    v11 = (_DWORD *)(a4 + 16);
    if ( v13 >= *(_DWORD *)(a4 + 16) )
    {
      break;
    }
    v14 = *((_DWORD *)v10 + 2);
    v15 = *(_QWORD *)(a4 + 8) + 32LL * v13;
    v16 = v13;
    v33 = 0LL;
    v34 = v13;
    if ( __PAIR64__(*((_DWORD *)v10 + 3), v14) != 0x200000006LL )
    {
      goto LABEL_40;
    }
    v17 = v10[2];
    if ( !v17 )
    {
      v16 = v34;
LABEL_40:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(v29) = *((_DWORD *)v10 + 3);
        WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_34662084ba6c3478538713a1c2df56b8_Traceguids, v14, v29);
      }
      v6 = -1073741435;
      TcglibEalLogError(*a1, "ErrInvalidColData", 3, *(_DWORD *)a4, *(unsigned int *)(a4 + 4), v16);
      break;
    }
    if ( *(_DWORD *)(v15 + 12) )
    {
      v36 = 1;
      NamedToken = FindNamedToken(v15, v7, &v33);
      v17 = v33;
      v6 = NamedToken;
      goto LABEL_25;
    }
    if ( v12 )
    {
      v6 = -1073741811;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_34662084ba6c3478538713a1c2df56b8_Traceguids);
        break;
      }
LABEL_33:
      ++v13;
      if ( v6 < 0 )
      {
        break;
      }
      v12 = v36;
    }
    else
    {
      v19 = *(_DWORD *)(v15 + 8);
      if ( v19 < *(_DWORD *)(v17 + 12) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          LODWORD(v30) = *(_DWORD *)(v17 + 12);
          LODWORD(v29) = *(_DWORD *)(v15 + 8);
          WPP_SF_DDD(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_34662084ba6c3478538713a1c2df56b8_Traceguids,
            v13,
            v29,
            v30);
        }
        TcglibEalLogError(*a1, "ErrInvalidColData", 4, *(_DWORD *)a4, *(unsigned int *)(a4 + 4), v13);
        v6 = -1073741789;
        v17 = 0LL;
      }
      else
      {
        if ( v19 > 8 )
        {
          memset_0(*(void **)v15, 0, *(unsigned int *)(v15 + 8));
          TokenData = (const void *)GetTokenData(v17);
          v22 = *(void **)v15;
        }
        else
        {
          *(_QWORD *)v15 = 0LL;
          TokenData = (const void *)GetTokenData(v17);
          v22 = (void *)v15;
        }
        memmove(v22, TokenData, v21);
        *(_DWORD *)(v15 + 8) = *(_DWORD *)(v17 + 12);
        *(_DWORD *)(v15 + 12) = *(_DWORD *)(v17 + 8);
        v10 = (__int64 *)*v10;
      }
LABEL_25:
      if ( v6 < 0 || !v17 )
      {
        v7 = v32;
        goto LABEL_33;
      }
      v23 = *(_QWORD *)v17;
      v24 = *(_DWORD *)(v15 + 24);
      if ( v24 < *(_DWORD *)(v23 + 12) )
      {
        v6 = -1073741789;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          LODWORD(v30) = *(_DWORD *)(v23 + 12);
          LODWORD(v29) = *(_DWORD *)(v15 + 24);
          WPP_SF_DDD(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_34662084ba6c3478538713a1c2df56b8_Traceguids,
            v13,
            v29,
            v30);
        }
        TcglibEalLogError(*a1, "ErrInvalidColData", 5, *(_DWORD *)a4, *(unsigned int *)(a4 + 4), v13);
        break;
      }
      memset_0(*(void **)(v15 + 16), 0, v24);
      v25 = (const void *)GetTokenData(v23);
      memmove(*(void **)(v15 + 16), v25, v26);
      ++v31;
      v12 = v36;
      ++v13;
      *(_DWORD *)(v15 + 24) = *(_DWORD *)(v23 + 12);
      *(_DWORD *)(v15 + 28) = *(_DWORD *)(v23 + 8);
      v7 = v32;
    }
  }
  v27 = v31;
  if ( v6 < 0 )
  {
    v27 = 0;
  }
  *v11 = v27;
  return (unsigned int)v6;
}
