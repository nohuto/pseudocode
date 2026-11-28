/*
 * XREFs of ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180027790
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CDDF8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  unsigned int v1; // ebp
  unsigned int v2; // r8d
  __int64 v3; // rdx
  int v4; // esi
  __int64 v5; // rax
  unsigned int i; // r11d
  int *v7; // rcx
  wchar_t v8; // ax
  int v9; // edi
  __int64 v10; // rax
  unsigned int j; // r10d
  int *v12; // rcx
  __int64 v13; // rbx
  const wchar_t *k; // r8
  wchar_t v15; // ax
  __int64 v16; // r10
  int v17; // edi
  __int64 v18; // rax
  unsigned int m; // edx
  __int64 v20; // rbx
  const wchar_t *n; // r9
  wchar_t v22; // cx
  int v24; // edi
  __int64 v25; // rax
  unsigned int ii; // ecx
  int *v27; // rdx
  __int64 v28; // r9
  const wchar_t *jj; // rax
  wchar_t v30; // r11
  __int64 v31; // rax
  bool v32; // zf
  __int64 v33; // rcx

  v1 = 0;
  v2 = 0;
  if ( *((_DWORD *)a1 + 6) )
  {
    v3 = *((_QWORD *)a1 + 2);
    if ( *(_BYTE *)(v3 + 7) >= 0xFEu )
    {
      v4 = *(_DWORD *)(v3 + 8);
      v5 = (2 * (*(_DWORD *)(v3 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v5 != v4 )
      {
        for ( i = *(_DWORD *)(v3 + 4 * v5); ; i = *v7 )
        {
          v7 = (int *)(v3 + 4LL * i);
          if ( *((_BYTE *)v7 + 7) != 0xFD && (v7[1] & 0xFFFFFF) == 1 )
          {
            v8 = *((_WORD *)v7 + 6);
            if ( v8 >= aA_1[0] && v8 <= aA_1[0] )
              break;
          }
          if ( i == v4 )
            goto LABEL_12;
        }
        v2 = i;
      }
    }
LABEL_12:
    if ( v2 )
    {
      if ( *(_BYTE *)(v3 + 4LL * v2 + 7) >= 0xFEu )
      {
        v9 = *(_DWORD *)(v3 + 4LL * v2 + 8);
        v10 = v2 + ((2 * (*(_DWORD *)(v3 + 4LL * v2 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v10 != v9 )
        {
          for ( j = *(_DWORD *)(v3 + 4 * v10); ; j = *v12 )
          {
            v12 = (int *)(v3 + 4LL * j);
            if ( *((_BYTE *)v12 + 7) != 0xFD && (v12[1] & 0xFFFFFF) == 3 )
            {
              v13 = 3LL;
              for ( k = L"ext"; ; ++k )
              {
                v15 = *(const wchar_t *)((char *)k + (char *)(v12 + 3) - (char *)L"ext");
                if ( v15 < *k || v15 > *k )
                  break;
                if ( v13 == 1 )
                {
                  v1 = j;
                  goto LABEL_26;
                }
                --v13;
              }
            }
            if ( j == v9 )
              break;
          }
        }
      }
LABEL_26:
      if ( v1 )
      {
        v16 = v3;
        if ( *(_BYTE *)(v3 + 4LL * v1 + 7) >= 0xFEu )
        {
          v17 = *(_DWORD *)(v3 + 4LL * v1 + 8);
          v18 = v1 + ((2 * (*(_DWORD *)(v3 + 4LL * v1 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v18 != v17 )
          {
            for ( m = *(_DWORD *)(v3 + 4 * v18); ; m = *(_DWORD *)(v16 + 4LL * m) )
            {
              if ( *(_BYTE *)(v16 + 4LL * m + 7) != 0xFD && (*(_DWORD *)(v16 + 4LL * m + 4) & 0xFFFFFF) == 8 )
              {
                v20 = 8LL;
                for ( n = L"metadata"; ; ++n )
                {
                  v22 = *(const wchar_t *)((char *)n + v16 + 12 + 4LL * m - (_QWORD)L"metadata");
                  if ( v22 < *n || v22 > *n )
                    break;
                  if ( v20 == 1 )
                  {
                    if ( m )
                    {
                      if ( *(_BYTE *)(v16 + 4LL * m + 7) >= 0xFEu )
                      {
                        v24 = *(_DWORD *)(v16 + 4LL * m + 8);
                        v25 = m + ((2 * (*(_DWORD *)(v16 + 4LL * m + 4) & 0xFFFFFFu) + 15) >> 2);
                        if ( (_DWORD)v25 != v24 )
                        {
                          for ( ii = *(_DWORD *)(v16 + 4 * v25); ; ii = *v27 )
                          {
                            v27 = (int *)(v16 + 4LL * ii);
                            if ( *((_BYTE *)v27 + 7) != 0xFD && (v27[1] & 0xFFFFFF) == 8 )
                            {
                              v28 = 8LL;
                              for ( jj = L"privTags"; ; ++jj )
                              {
                                v30 = *(const wchar_t *)((char *)jj + (char *)(v27 + 3) - (char *)L"privTags");
                                if ( v30 < *jj || v30 > *jj )
                                  break;
                                if ( v28 == 1 )
                                {
                                  if ( ii )
                                  {
                                    v31 = ii;
                                    v32 = *(_BYTE *)(v16 + 4LL * ii + 7) == 0xF6;
                                    v33 = v16 + 4LL * ii;
                                    if ( v32 && *(_DWORD *)(v16 + 4 * v31 + 8) == 8 )
                                      return JsonImplementType<unsigned __int64>::GetUnchecked(v33, v27, v16, 1LL);
                                  }
                                  return 0LL;
                                }
                                --v28;
                              }
                            }
                            if ( ii == v24 )
                              break;
                          }
                        }
                      }
                    }
                    return 0LL;
                  }
                  --v20;
                }
              }
              if ( m == v17 )
                break;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
