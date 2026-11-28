/*
 * XREFs of ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800CA52C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CDDF8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  unsigned int v1; // edx
  __int64 v3; // r8
  __int64 v4; // rax
  unsigned int i; // ecx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // rax
  unsigned int j; // edx
  __int64 v11; // r9
  __int64 v12; // r11
  const wchar_t *k; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ebx
  unsigned int m; // edx
  __int64 v18; // r9
  __int64 v19; // r11
  const wchar_t *n; // rax
  int v22; // ebx
  __int64 v23; // rax
  unsigned int ii; // edx
  __int64 v25; // r9
  __int64 v26; // r10
  const wchar_t *jj; // rax
  __int64 v28; // rcx

  v1 = 0;
  if ( *((_DWORD *)a1 + 6) )
  {
    v3 = *((_QWORD *)a1 + 2);
    if ( *(_BYTE *)(v3 + 7) >= 0xFEu )
    {
      v4 = (2 * (*(_DWORD *)(v3 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v4 != *(_DWORD *)(v3 + 8) )
      {
        for ( i = *(_DWORD *)(v3 + 4 * v4);
              *(_BYTE *)(v3 + 4LL * i + 7) == 0xFD
           || (*(_DWORD *)(v3 + 4LL * i + 4) & 0xFFFFFF) != 1
           || *(_WORD *)(v3 + 12 + 4LL * i) < aA_1[0]
           || *(_WORD *)(v3 + 12 + 4LL * i) > aA_1[0];
              i = *(_DWORD *)(v3 + 4LL * i) )
        {
          if ( i == *(_DWORD *)(v3 + 8) )
            goto LABEL_12;
        }
        v1 = i;
      }
    }
LABEL_12:
    if ( v1 )
    {
      v6 = *((_QWORD *)a1 + 2);
      v7 = 0;
      if ( *(_BYTE *)(v6 + 4LL * v1 + 7) >= 0xFEu )
      {
        v8 = *(_DWORD *)(v6 + 4LL * v1 + 8);
        v9 = v1 + ((2 * (*(_DWORD *)(v6 + 4LL * v1 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v9 != v8 )
        {
          for ( j = *(_DWORD *)(v6 + 4 * v9); ; j = *(_DWORD *)(v6 + 4LL * j) )
          {
            if ( *(_BYTE *)(v6 + 4LL * j + 7) != 0xFD && (*(_DWORD *)(v6 + 4LL * j + 4) & 0xFFFFFF) == 3 )
            {
              v11 = 3LL;
              v12 = v6 + 12 + 4LL * j - (_QWORD)L"ext";
              for ( k = L"ext"; *(const wchar_t *)((char *)k + v12) >= *k && *(const wchar_t *)((char *)k + v12) <= *k; ++k )
              {
                if ( v11 == 1 )
                {
                  v7 = j;
                  goto LABEL_26;
                }
                --v11;
              }
            }
            if ( j == v8 )
              break;
          }
        }
      }
LABEL_26:
      if ( v7 )
      {
        v14 = *((_QWORD *)a1 + 2);
        if ( *(_BYTE *)(v14 + 4LL * v7 + 7) >= 0xFEu )
        {
          v15 = v7 + ((2 * (*(_DWORD *)(v14 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
          v16 = *(_DWORD *)(v14 + 4LL * v7 + 8);
          if ( (_DWORD)v15 != v16 )
          {
            for ( m = *(_DWORD *)(v14 + 4 * v15); ; m = *(_DWORD *)(v14 + 4LL * m) )
            {
              if ( *(_BYTE *)(v14 + 4LL * m + 7) != 0xFD && (*(_DWORD *)(v14 + 4LL * m + 4) & 0xFFFFFF) == 3 )
              {
                v18 = 3LL;
                v19 = v14 + 12 + 4LL * m - (_QWORD)L"utc";
                for ( n = L"utc";
                      *(const wchar_t *)((char *)n + v19) >= *n && *(const wchar_t *)((char *)n + v19) <= *n;
                      ++n )
                {
                  if ( v18 == 1 )
                  {
                    if ( m )
                    {
                      if ( *(_BYTE *)(v14 + 4LL * m + 7) >= 0xFEu )
                      {
                        v22 = *(_DWORD *)(v14 + 4LL * m + 8);
                        v23 = m + ((2 * (*(_DWORD *)(v14 + 4LL * m + 4) & 0xFFFFFFu) + 15) >> 2);
                        if ( (_DWORD)v23 != v22 )
                        {
                          for ( ii = *(_DWORD *)(v14 + 4 * v23); ; ii = *(_DWORD *)(v14 + 4LL * ii) )
                          {
                            if ( *(_BYTE *)(v14 + 4LL * ii + 7) != 0xFD
                              && (*(_DWORD *)(v14 + 4LL * ii + 4) & 0xFFFFFF) == 0xE )
                            {
                              v25 = 14LL;
                              v26 = v14 + 12 + 4LL * ii - (_QWORD)L"targetProducts";
                              for ( jj = L"targetProducts";
                                    *(const wchar_t *)((char *)jj + v26) >= *jj
                                 && *(const wchar_t *)((char *)jj + v26) <= *jj;
                                    ++jj )
                              {
                                if ( v25 == 1 )
                                {
                                  if ( ii )
                                  {
                                    v28 = v14 + 4LL * ii;
                                    if ( *(_BYTE *)(v28 + 7) == 0xF6
                                      && *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * ii + 8) == 8 )
                                    {
                                      return JsonImplementType<unsigned __int64>::GetUnchecked(v28);
                                    }
                                  }
                                  return 0LL;
                                }
                                --v25;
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
                  --v18;
                }
              }
              if ( m == v16 )
                break;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
