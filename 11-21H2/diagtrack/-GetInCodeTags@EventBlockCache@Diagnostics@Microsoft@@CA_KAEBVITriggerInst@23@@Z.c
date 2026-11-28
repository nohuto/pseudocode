/*
 * XREFs of ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180090A40
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rax
  unsigned int i; // r10d
  int *v5; // r9
  wchar_t v6; // cx
  unsigned int v7; // esi
  int v8; // edi
  __int64 v9; // rax
  unsigned int j; // r10d
  int *v11; // r9
  __int64 v12; // r11
  const wchar_t *k; // rax
  wchar_t v14; // cx
  __int64 v16; // rdi
  int v17; // ebp
  __int64 v18; // rax
  unsigned int m; // r10d
  unsigned __int8 v20; // si
  _DWORD *v21; // r9
  int v22; // ebx
  __int64 v23; // r11
  const wchar_t *n; // rax
  wchar_t v25; // cx
  int v26; // esi
  __int64 v27; // rax
  unsigned int ii; // edx
  char v29; // bl
  _DWORD *v30; // rcx
  __int64 v31; // r8
  const wchar_t *jj; // rax
  wchar_t v33; // r10

  if ( *((_DWORD *)a1 + 4) )
  {
    v1 = *((_QWORD *)a1 + 1);
    if ( *(_BYTE *)(v1 + 7) >= 0xFEu )
    {
      v2 = *(_DWORD *)(v1 + 8);
      v3 = (2 * (*(_DWORD *)(v1 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v3 != v2 )
      {
        for ( i = *(_DWORD *)(v1 + 4 * v3); ; i = *v5 )
        {
          v5 = (int *)(v1 + 4LL * i);
          if ( *((_BYTE *)v5 + 7) != 0xFD && (v5[1] & 0xFFFFFF) == 1 )
          {
            v6 = *((_WORD *)v5 + 6);
            if ( v6 >= aA_1[0] && v6 <= aA_1[0] )
              break;
          }
          if ( i == v2 )
            return 0LL;
        }
        if ( i )
        {
          v7 = 0;
          if ( *(_BYTE *)(v1 + 4LL * i + 7) >= 0xFEu )
          {
            v8 = *(_DWORD *)(v1 + 4LL * i + 8);
            v9 = i + ((2 * (*(_DWORD *)(v1 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2);
            if ( (_DWORD)v9 != v8 )
            {
              for ( j = *(_DWORD *)(v1 + 4 * v9); ; j = *v11 )
              {
                v11 = (int *)(v1 + 4LL * j);
                if ( *((_BYTE *)v11 + 7) != 0xFD && (v11[1] & 0xFFFFFF) == 3 )
                {
                  v12 = 3LL;
                  for ( k = L"ext"; ; ++k )
                  {
                    v14 = *(const wchar_t *)((char *)k + (char *)(v11 + 3) - (char *)L"ext");
                    if ( v14 < *k || v14 > *k )
                      break;
                    if ( v12 == 1 )
                    {
                      v7 = j;
                      goto LABEL_25;
                    }
                    --v12;
                  }
                }
                if ( j == v8 )
                  break;
              }
            }
          }
LABEL_25:
          if ( v7 )
          {
            v16 = v1;
            if ( *(_BYTE *)(v1 + 4LL * v7 + 7) >= 0xFEu )
            {
              v17 = *(_DWORD *)(v1 + 4LL * v7 + 8);
              v18 = v7 + ((2 * (*(_DWORD *)(v1 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
              if ( (_DWORD)v18 != v17 )
              {
                for ( m = *(_DWORD *)(v1 + 4 * v18); ; m = *v21 )
                {
                  v20 = *(_BYTE *)(v16 + 4LL * m + 7);
                  v21 = (_DWORD *)(v16 + 4LL * m);
                  if ( v20 != 0xFD )
                  {
                    v22 = v21[1];
                    if ( (v22 & 0xFFFFFF) == 8 )
                    {
                      v23 = 8LL;
                      for ( n = L"metadata"; ; ++n )
                      {
                        v25 = *(const wchar_t *)((char *)n + (char *)(v21 + 3) - (char *)L"metadata");
                        if ( v25 < *n || v25 > *n )
                          break;
                        if ( v23 == 1 )
                        {
                          if ( m )
                          {
                            if ( v20 >= 0xFEu )
                            {
                              v26 = *(_DWORD *)(v16 + 4LL * m + 8);
                              v27 = m + ((2 * (v22 & 0xFFFFFFu) + 15) >> 2);
                              if ( (_DWORD)v27 != v26 )
                              {
                                for ( ii = *(_DWORD *)(v16 + 4 * v27); ; ii = *v30 )
                                {
                                  v29 = *(_BYTE *)(v16 + 4LL * ii + 7);
                                  v30 = (_DWORD *)(v16 + 4LL * ii);
                                  if ( v29 != -3 && (v30[1] & 0xFFFFFF) == 8 )
                                  {
                                    v31 = 8LL;
                                    for ( jj = L"privTags"; ; ++jj )
                                    {
                                      v33 = *(const wchar_t *)((char *)jj + (char *)(v30 + 3) - (char *)L"privTags");
                                      if ( v33 < *jj || v33 > *jj )
                                        break;
                                      if ( v31 == 1 )
                                      {
                                        if ( ii && v29 == -10 && *(_DWORD *)(v16 + 4LL * ii + 8) == 8 )
                                          return JsonImplementType<unsigned __int64>::GetUnchecked(v16 + 4LL * ii);
                                        return 0LL;
                                      }
                                      --v31;
                                    }
                                  }
                                  if ( ii == v26 )
                                    break;
                                }
                              }
                            }
                          }
                          return 0LL;
                        }
                        --v23;
                      }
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
    }
  }
  return 0LL;
}
