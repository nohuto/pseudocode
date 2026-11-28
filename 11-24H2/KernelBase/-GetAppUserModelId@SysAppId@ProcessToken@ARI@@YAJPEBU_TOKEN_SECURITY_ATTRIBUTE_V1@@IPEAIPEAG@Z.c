/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180003D28
 * Callers:
 *     GetApplicationUserModelId @ 0x180003BB0 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x180003C70 (GetApplicationUserModelIdFromToken.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned __int16 *v5; // rdx
  __int64 v9; // r10
  int v10; // esi
  _WORD *v11; // rbx
  __int64 result; // rax
  __int64 v13; // rbx
  wchar_t *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r13
  int v17; // r15d
  size_t v18; // rbx
  __int64 v19; // rax
  _WORD *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  _BYTE *v24; // [rsp+20h] [rbp-38h]
  int v25; // [rsp+60h] [rbp+8h]
  int v26; // [rsp+60h] [rbp+8h]

  v4 = (unsigned int)a2;
  v5 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v9 = v5[8] >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v11 = (_WORD *)(2 * v9);
    memcpy_0(0LL, *((const void **)v5 + 3), 2 * v9);
    result = 0LL;
    *v11 = 0;
  }
  else
  {
    v13 = *((_QWORD *)this + 4);
    v25 = *v5 >> 1;
    v14 = wcschr(*(const wchar_t **)(v13 + 8), 0x5Fu);
    v24 = *(_BYTE **)(v13 + 8);
    v15 = ((char *)(v14 + 1) - v24) >> 1;
    v16 = (unsigned int)(v15 + 13);
    v17 = v15 + 14;
    if ( v4 < (int)v15 + 14 )
      goto LABEL_8;
    v18 = 2LL * (unsigned int)v15;
    memcpy_0(a4, v24, v18);
    v19 = (unsigned int)(v25 - 13);
    *(_OWORD *)((char *)a4 + v18) = *(_OWORD *)&v24[2 * v19];
    *(_QWORD *)((char *)a4 + v18 + 16) = *(_QWORD *)&v24[2 * v19 + 16];
    *(_WORD *)((char *)a4 + v18 + 24) = *(_WORD *)&v24[2 * v19 + 24];
    *((_WORD *)a4 + v16) = 0;
    v26 = v17 + v10;
    if ( v4 < v17 + v10 )
    {
LABEL_8:
      *a3 = v17 + v10;
      return 122LL;
    }
    else
    {
      v20 = (_WORD *)a4 + v16;
      *v20 = 33;
      v21 = *((_QWORD *)this + 4);
      v22 = *(unsigned __int16 *)(v21 + 16) >> 1;
      if ( v4 - (unsigned int)v16 - 1 >= (int)v22 + 1 )
      {
        v23 = v22;
        memcpy_0(v20 + 1, *(const void **)(v21 + 24), 2 * v22);
        v20[v23 + 1] = 0;
      }
      *a3 = v26;
      return 0LL;
    }
  }
  return result;
}
