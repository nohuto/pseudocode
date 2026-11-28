/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1800D5094
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D4F18 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x1800D566C (RtlpGetFirstVerChild.c)
 *     RtlpUntrustedStringLengthW @ 0x1800D578C (RtlpUntrustedStringLengthW.c)
 *     RtlpGetNextVerSibling @ 0x1800D57F0 (RtlpGetNextVerSibling.c)
 *     RtlpCheckBounds @ 0x1800D5850 (RtlpCheckBounds.c)
 *     RtlpGetVerValue @ 0x1801606A8 (RtlpGetVerValue.c)
 *     RtlpFindVersionResource @ 0x1801643AC (RtlpFindVersionResource.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 VersionResource; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned __int64 FirstVerChild; // rbp
  __int64 v19; // rax
  unsigned __int64 v20; // r15
  __int64 v21; // r12
  unsigned __int64 v22; // r14
  unsigned __int64 j; // rax
  unsigned __int64 v24; // rsi
  __int64 v25; // rcx
  __int16 *VerValue; // rsi
  __int64 v27; // rcx
  unsigned __int64 k; // rdx
  __int16 v29; // cx
  unsigned __int64 v30; // rbp
  __int64 v31; // r8
  __int16 *v32; // rsi
  unsigned __int64 v33; // rbp
  __int16 *m; // rdx
  unsigned __int64 v35; // r9
  _WORD *v36; // r8
  __int16 v37; // r10
  __int16 v38; // cx
  _WORD *v39; // rdx
  __int64 v40; // rcx
  __int16 v41; // ax
  wchar_t *v42; // r8
  __int64 v43; // r9
  wchar_t *v44; // rcx
  __int16 v45; // ax
  __int16 v46; // ax
  __int64 v47; // rax
  unsigned __int64 v48; // rcx
  __int16 v49; // r8
  unsigned __int64 v50; // rax
  __int16 *v51; // rsi
  __int64 v52; // rax
  __int16 v53; // ax
  __int64 v54; // r8

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( (unsigned int)RtlpCheckBounds(VersionResource, 8LL, &_ImageBase, ~(unsigned __int64)&_ImageBase) )
        {
          if ( (unsigned int)RtlpCheckBounds(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C
              && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
              && *(_WORD *)(v12 + 2) == 52
              && !memcmp_0((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
            {
              *(_WORD *)a4 = v7[25];
              *((_WORD *)a4 + 1) = v7[24];
              *((_WORD *)a4 + 2) = v7[27];
              *((_WORD *)a4 + 3) = v7[26];
              *((_WORD *)a4 + 4) = v7[29];
              *((_WORD *)a4 + 5) = v7[28];
              *((_WORD *)a4 + 6) = v7[31];
              *((_WORD *)a4 + 7) = v7[30];
              v13 = *v7;
              NextVerSibling = RtlpGetNextVerSibling(v7, v7);
              if ( NextVerSibling )
              {
                for ( i = RtlpGetFirstVerChild(v7, v7); ; i = RtlpGetNextVerSibling(v7, v16) )
                {
                  v16 = i;
                  if ( !i || i >= NextVerSibling )
                    break;
                  if ( RtlpUntrustedStringLengthW(i + 6, v7, v13) == 14
                    && !(unsigned int)_o__wcsicmp(L"StringFileInfo", v17) )
                  {
                    if ( v16 )
                    {
                      FirstVerChild = RtlpGetFirstVerChild(v7, v16);
                      if ( FirstVerChild )
                      {
                        v19 = RtlpGetNextVerSibling(v7, v16);
                        v20 = v19;
                        while ( v19 && FirstVerChild < v20 )
                        {
                          v21 = *v7;
                          v22 = RtlpGetNextVerSibling(v7, FirstVerChild);
                          if ( v22 )
                          {
                            for ( j = RtlpGetFirstVerChild(v7, FirstVerChild); ; j = RtlpGetNextVerSibling(v7, v24) )
                            {
                              v24 = j;
                              if ( !j || j >= v22 )
                                break;
                              if ( RtlpUntrustedStringLengthW(j + 6, v7, v21) == 11
                                && !(unsigned int)_o__wcsicmp(L"FileVersion", v25) )
                              {
                                if ( !v24 )
                                  break;
                                VerValue = (__int16 *)RtlpGetVerValue(v7, v24);
                                if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                                {
                                  *((_QWORD *)a4 + 25) = v27;
                                  for ( k = 0LL; k < 0x18; k += 6LL )
                                  {
                                    v48 = 0LL;
                                    while ( 1 )
                                    {
                                      v49 = VerValue[v48];
                                      if ( (unsigned __int16)(v49 - 48) > 9u )
                                        break;
                                      v50 = k + v48++;
                                      *((_WORD *)a4 + v50 + 61) = v49;
                                      if ( v48 >= 6 )
                                        return;
                                    }
                                    if ( v48 - 1 > 4 )
                                      return;
                                    v51 = &VerValue[v48];
                                    v52 = 0LL;
                                    if ( *v51 == 46 )
                                      v52 = 1LL;
                                    VerValue = &v51[v52];
                                  }
                                  while ( 1 )
                                  {
                                    v29 = *VerValue;
                                    if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                                      break;
                                    ++VerValue;
                                  }
                                  v30 = 0LL;
                                  if ( v29 )
                                  {
                                    do
                                    {
                                      if ( v29 == 46 )
                                        break;
                                      if ( v29 == 40 )
                                        break;
                                      v29 = VerValue[++v30];
                                    }
                                    while ( v29 );
                                    if ( v30 )
                                    {
                                      v31 = v30;
                                      if ( v30 >= 0x10 )
                                        v31 = 15LL;
                                      memcpy_0((char *)a4 + 90, VerValue, 2 * v31);
                                    }
                                  }
                                  v32 = &VerValue[v30];
                                  v33 = 0LL;
                                  if ( *v32 == 40 )
                                  {
                                    v53 = *++v32;
                                    if ( *v32 )
                                    {
                                      do
                                      {
                                        if ( v53 == 41 )
                                          break;
                                        if ( v53 == 46 )
                                          break;
                                        v53 = v32[++v33];
                                      }
                                      while ( v53 );
                                      if ( v33 )
                                      {
                                        v54 = v33;
                                        if ( v33 >= 0x10 )
                                          v54 = 15LL;
                                        memcpy_0((char *)a4 + 58, v32, 2 * v54);
                                      }
                                    }
                                  }
                                  for ( m = &v32[v33]; *m == 41 || *m == 46; ++m )
                                    ;
                                  v35 = 0LL;
                                  v36 = (_WORD *)((char *)a4 + 172);
                                  while ( v35 < 5 )
                                  {
                                    v37 = *m;
                                    if ( (unsigned __int16)(*m - 48) > 9u )
                                      return;
                                    v38 = m[1];
                                    if ( (unsigned __int16)(v38 - 48) > 9u )
                                      return;
                                    v39 = m + 2;
                                    *v36 = v38;
                                    *(v36 - 1) = v37;
                                    v40 = 1LL;
                                    if ( (unsigned __int16)(*v39 - 45) > 1u )
                                      v40 = 0LL;
                                    ++v35;
                                    m = &v39[v40];
                                    v36 += 3;
                                  }
                                  *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                  *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                  v41 = *((_WORD *)a4 + 97);
                                  *((_WORD *)a4 + 10) = 58;
                                  *((_WORD *)a4 + 11) = v41;
                                  *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                  *((_WORD *)a4 + 13) = 58;
                                  *((_WORD *)a4 + 14) = 48;
                                  *((_WORD *)a4 + 15) = 48;
                                  v42 = (wchar_t *)((char *)a4 + 34);
                                  v43 = *((unsigned __int16 *)a4 + 89)
                                      + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                                  if ( (unsigned __int64)(v43 - 1) > 0xB )
                                  {
                                    *((_WORD *)a4 + 18) = 0;
                                    *v42 = 88;
                                  }
                                  else
                                  {
                                    v44 = &aDAGrgwgxWdAGrg[3 * v43 + 69];
                                    *v42 = *v44;
                                    *((_WORD *)a4 + 18) = v44[1];
                                    *((_WORD *)a4 + 19) = v44[2];
                                    v45 = *((_WORD *)a4 + 91);
                                    *((_WORD *)a4 + 20) = 32;
                                    *((_WORD *)a4 + 21) = v45;
                                    *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                    *((_WORD *)a4 + 23) = 32;
                                    *((_WORD *)a4 + 24) = 50;
                                    v46 = *((_WORD *)a4 + 85);
                                    *((_WORD *)a4 + 25) = 48;
                                    *((_WORD *)a4 + 26) = v46;
                                    *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                    if ( *((_WORD *)a4 + 10) )
                                    {
                                      *((_QWORD *)a4 + 26) = v7;
                                      v47 = *v7;
                                      *((_DWORD *)a4 + 56) |= 1u;
                                      *((_QWORD *)a4 + 27) = v47;
                                    }
                                  }
                                }
                                return;
                              }
                            }
                          }
                          v19 = RtlpGetNextVerSibling(v7, FirstVerChild);
                          FirstVerChild = v19;
                        }
                      }
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
