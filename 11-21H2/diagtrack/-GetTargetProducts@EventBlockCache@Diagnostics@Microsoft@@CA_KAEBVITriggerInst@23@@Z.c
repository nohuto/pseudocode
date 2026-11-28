/*
 * XREFs of ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180090780
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int i; // ecx
  unsigned int v5; // r9d
  int v6; // esi
  __int64 v7; // rax
  unsigned int j; // ecx
  __int64 v9; // r10
  __int64 v10; // rdi
  const wchar_t *k; // rax
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // rax
  unsigned int m; // edx
  unsigned __int8 v17; // bl
  int v18; // r9d
  __int64 v19; // r10
  __int64 v20; // rdi
  const wchar_t *n; // rax
  int v22; // edi
  __int64 v23; // rax
  unsigned int ii; // edx
  char v25; // r10
  __int64 v26; // r9
  __int64 v27; // r11
  const wchar_t *jj; // rax
  __int64 v29; // rax
  __int64 v30; // rdx

  if ( *((_DWORD *)a1 + 4) )
  {
    v2 = *((_QWORD *)a1 + 1);
    if ( *(_BYTE *)(v2 + 7) >= 0xFEu )
    {
      v3 = (2 * (*(_DWORD *)(v2 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v3 != *(_DWORD *)(v2 + 8) )
      {
        for ( i = *(_DWORD *)(v2 + 4 * v3);
              *(_BYTE *)(v2 + 4LL * i + 7) == 0xFD
           || (*(_DWORD *)(v2 + 4LL * i + 4) & 0xFFFFFF) != 1
           || *(_WORD *)(v2 + 12 + 4LL * i) < aA_1[0]
           || *(_WORD *)(v2 + 12 + 4LL * i) > aA_1[0];
              i = *(_DWORD *)(v2 + 4LL * i) )
        {
          if ( i == *(_DWORD *)(v2 + 8) )
            return 0LL;
        }
        if ( i )
        {
          v5 = 0;
          if ( *(_BYTE *)(v2 + 4LL * i + 7) >= 0xFEu )
          {
            v6 = *(_DWORD *)(v2 + 4LL * i + 8);
            v7 = i + ((2 * (*(_DWORD *)(v2 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2);
            if ( (_DWORD)v7 != v6 )
            {
              for ( j = *(_DWORD *)(v2 + 4 * v7); ; j = *(_DWORD *)(v2 + 4LL * j) )
              {
                if ( *(_BYTE *)(v2 + 4LL * j + 7) != 0xFD && (*(_DWORD *)(v2 + 4LL * j + 4) & 0xFFFFFF) == 3 )
                {
                  v9 = 3LL;
                  v10 = v2 + 12 + 4LL * j - (_QWORD)L"ext";
                  for ( k = L"ext";
                        *(const wchar_t *)((char *)k + v10) >= *k && *(const wchar_t *)((char *)k + v10) <= *k;
                        ++k )
                  {
                    if ( v9 == 1 )
                    {
                      v5 = j;
                      goto LABEL_25;
                    }
                    --v9;
                  }
                }
                if ( j == v6 )
                  break;
              }
            }
          }
LABEL_25:
          if ( v5 )
          {
            v13 = *((_QWORD *)a1 + 1);
            if ( *(_BYTE *)(v13 + 4LL * v5 + 7) >= 0xFEu )
            {
              v14 = *(_DWORD *)(v13 + 4LL * v5 + 8);
              v15 = v5 + ((2 * (*(_DWORD *)(v13 + 4LL * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
              if ( (_DWORD)v15 != v14 )
              {
                for ( m = *(_DWORD *)(v13 + 4 * v15); ; m = *(_DWORD *)(v13 + 4LL * m) )
                {
                  v17 = *(_BYTE *)(v13 + 4LL * m + 7);
                  if ( v17 != 0xFD )
                  {
                    v18 = *(_DWORD *)(v13 + 4LL * m + 4);
                    if ( (v18 & 0xFFFFFF) == 3 )
                    {
                      v19 = 3LL;
                      v20 = v13 + 12 + 4LL * m - (_QWORD)L"utc";
                      for ( n = L"utc";
                            *(const wchar_t *)((char *)n + v20) >= *n && *(const wchar_t *)((char *)n + v20) <= *n;
                            ++n )
                      {
                        if ( v19 == 1 )
                        {
                          if ( m )
                          {
                            if ( v17 >= 0xFEu )
                            {
                              v22 = *(_DWORD *)(v13 + 4LL * m + 8);
                              v23 = m + ((2 * (v18 & 0xFFFFFFu) + 15) >> 2);
                              if ( (_DWORD)v23 != v22 )
                              {
                                for ( ii = *(_DWORD *)(v13 + 4 * v23); ; ii = *(_DWORD *)(v13 + 4LL * ii) )
                                {
                                  v25 = *(_BYTE *)(v13 + 4LL * ii + 7);
                                  if ( v25 != -3 && (*(_DWORD *)(v13 + 4LL * ii + 4) & 0xFFFFFF) == 0xE )
                                  {
                                    v26 = 14LL;
                                    v27 = v13 + 12 + 4LL * ii - (_QWORD)L"targetProducts";
                                    for ( jj = L"targetProducts";
                                          *(const wchar_t *)((char *)jj + v27) >= *jj
                                       && *(const wchar_t *)((char *)jj + v27) <= *jj;
                                          ++jj )
                                    {
                                      if ( v26 == 1 )
                                      {
                                        if ( ii )
                                        {
                                          v29 = ii;
                                          v30 = v13 + 4LL * ii;
                                          if ( v25 == -10 && *(_DWORD *)(v13 + 4 * v29 + 8) == 8 )
                                            return JsonImplementType<unsigned __int64>::GetUnchecked(v30);
                                        }
                                        return 0LL;
                                      }
                                      --v26;
                                    }
                                  }
                                  if ( ii == v22 )
                                    break;
                                }
                              }
                            }
                          }
                          return 0LL;
                        }
                        --v19;
                      }
                    }
                  }
                  if ( m == v14 )
                    break;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
