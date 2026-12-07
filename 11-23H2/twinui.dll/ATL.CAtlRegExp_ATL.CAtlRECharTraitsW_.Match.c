/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z
 *     free_0
 *     malloc_0
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  wchar_t *v5; // rdi
  unsigned int *v6; // rsi
  wchar_t *v7; // r13
  __int64 v8; // rax
  size_t v9; // rbx
  wchar_t *v10; // rax
  errno_t v11; // eax
  errno_t v12; // eax
  char *v13; // rbx
  _QWORD *v14; // r12
  const wchar_t *v15; // r15
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // eax
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // edi
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  const wchar_t *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rbp
  unsigned __int64 v36; // rbx
  __int64 v37; // rax
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rdi
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rbx
  int v51; // ecx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rsi
  __int64 v63; // rax
  __int64 v64; // rbx
  __int64 v65; // rdi
  __int64 v66; // rdi
  __int64 v67; // rbx
  __int64 v68; // rax
  __int64 *v69; // rbx
  __int64 v70; // rsi
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rdi
  __int64 v74; // rdi
  __int64 v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rsi
  __int64 v78; // rax
  __int64 v79; // rbx
  __int64 v80; // rdi
  __int64 v81; // rcx
  __int64 v82; // rax
  char *v86; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  v5 = (wchar_t *)a2;
  v6 = a1;
  if ( !a2 || !a3 )
  {
    return 0LL;
  }
  v7 = (wchar_t *)a2;
  if ( !a1[12] )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_WORD *)(a2 + 2 * v8) );
    v9 = 2 * (int)v8 + 2;
    v10 = (wchar_t *)malloc_0(v9);
    v7 = v10;
    if ( !v10 )
    {
      return 0LL;
    }
    v11 = memcpy_s(v10, v9, v5, v9);
    ATL::AtlCrtErrorCheck(v11);
    v12 = _wcslwr_s(v7, (int)(v9 >> 1));
    ATL::AtlCrtErrorCheck(v12);
  }
  if ( !(unsigned int)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize((unsigned int *)a3, v6[11], v6[10]) )
  {
    goto LABEL_111;
  }
  v13 = (char *)v7;
  v14 = v6 + 2;
  v86 = (char *)v7;
  v15 = v7;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v3 )
            {
              *(_QWORD *)(a3 + 8) = v15;
            }
            v16 = *(_DWORD *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                               v14,
                               v3);
            if ( v16 > 17 )
            {
              break;
            }
            if ( v16 == 17 )
            {
              goto LABEL_29;
            }
            if ( v16 > 6 )
            {
              v25 = v16 - 7;
              if ( !v25 )
              {
                if ( !*v15 )
                {
                  goto LABEL_29;
                }
                v34 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v14,
                        v3);
                v35 = v3 + 1;
                v36 = *(_QWORD *)(v34 + 8);
                while ( v35 < v36 )
                {
                  if ( (unsigned __int64)*v15 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v35)
                                                           + 8)
                    && (unsigned __int64)*v15 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v35 + 1)
                                                           + 8) )
                  {
                    ++v15;
                    v3 = v36;
                    goto LABEL_103;
                  }
                  v35 += 2LL;
                }
LABEL_63:
                v37 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
                goto LABEL_102;
              }
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 5;
                if ( !v27 )
                {
                  goto LABEL_43;
                }
                v28 = v27 - 1;
                if ( v28 )
                {
                  v29 = v28 - 1;
                  if ( !v29 )
                  {
                    v15 = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
                    goto LABEL_27;
                  }
                  if ( v29 == 1 )
                  {
                    ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, v3 + 1);
LABEL_43:
                    v3 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                       v14,
                                       v3)
                                   + 8);
                  }
                }
                else
                {
                  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, (__int64)v15);
LABEL_27:
                  ++v3;
                }
              }
              else
              {
                if ( !*v15 )
                {
                  goto LABEL_29;
                }
                v30 = 1;
                v31 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v14,
                        v3++);
                v32 = *(_QWORD *)(v31 + 8);
                while ( v3 < v32 )
                {
                  if ( (unsigned __int64)*v15 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v3)
                                                           + 8)
                    && (unsigned __int64)*v15 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v3 + 1)
                                                           + 8) )
                  {
                    v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
                    v30 = 0;
                    break;
                  }
                  v3 += 2LL;
                }
                v33 = v15 + 1;
                if ( !v30 )
                {
                  v33 = v15;
                }
                v15 = v33;
LABEL_80:
                v13 = v86;
              }
            }
            else if ( v16 == 6 )
            {
              if ( !*v15 )
              {
                goto LABEL_29;
              }
              v24 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v14,
                                            v3)
                                        + 2 * ((unsigned __int64)*v15 >> 3)
                                        + 16);
              if ( _bittest(&v24, *v15 & 7) )
              {
                goto LABEL_29;
              }
LABEL_35:
              v3 += 3LL;
              ++v15;
            }
            else
            {
              if ( !v16 )
              {
                goto LABEL_27;
              }
              v17 = v16 - 1;
              if ( !v17 )
              {
                v23 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v23
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v3)
                                      + 8)) = v15;
                goto LABEL_32;
              }
              v18 = v17 - 1;
              if ( !v18 )
              {
                v22 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v22
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v3)
                                      + 8)
                          + 8) = v15;
LABEL_32:
                ++v3;
                goto LABEL_103;
              }
              v19 = v18 - 1;
              if ( !v19 )
              {
                if ( *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                   v14,
                                   v3)
                               + 8) != *v15 )
                {
                  goto LABEL_29;
                }
                goto LABEL_26;
              }
              v20 = v19 - 1;
              if ( !v20 )
              {
                if ( !*v15 )
                {
                  goto LABEL_29;
                }
LABEL_26:
                ++v15;
                goto LABEL_27;
              }
              if ( v20 == 1 )
              {
                if ( *v15 )
                {
                  v21 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                v14,
                                                v3)
                                            + 2 * ((unsigned __int64)*v15 >> 3)
                                            + 16);
                  if ( _bittest(&v21, *v15 & 7) )
                  {
                    goto LABEL_35;
                  }
                }
LABEL_29:
                v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
              }
            }
          }
          if ( v16 > 26 )
          {
            break;
          }
          if ( v16 == 26 )
          {
            v50 = *(_QWORD *)(a3 + 24);
            if ( v15 != *(const wchar_t **)(v50
                                          + 8LL
                                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                          v14,
                                                          v3)
                                                      + 8)) )
            {
              goto LABEL_32;
            }
            goto LABEL_63;
          }
          v38 = v16 - 20;
          if ( !v38 )
          {
            v48 = *(_QWORD *)(a3 + 24);
            v49 = *(_QWORD *)(v48
                            + 8LL
                            * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v14,
                                            v3)
                                        + 8));
LABEL_82:
            ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, v49);
            goto LABEL_32;
          }
          v39 = v38 - 1;
          if ( !v39 )
          {
            v45 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
            goto LABEL_78;
          }
          v40 = v39 - 1;
          if ( !v40 )
          {
            v46 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v46
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v3)
                                  + 8)) = v15;
            goto LABEL_32;
          }
          v41 = v40 - 1;
          if ( !v41 )
          {
            v45 = *(_QWORD *)(a3 + 72);
LABEL_78:
            v47 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v47
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v3)
                                  + 8)) = v45;
LABEL_79:
            ++v3;
            goto LABEL_80;
          }
          v42 = v41 - 1;
          if ( !v42 )
          {
            v44 = *(_QWORD *)(a3 + 24);
            v15 = *(const wchar_t **)(v44
                                    + 8LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v14,
                                                    v3)
                                                + 8));
            goto LABEL_32;
          }
          if ( v42 == 1 )
          {
            v43 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(a3 + 72) = *(_QWORD *)(v43
                                             + 8LL
                                             * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                             v14,
                                                             v3)
                                                         + 8));
            goto LABEL_32;
          }
        }
        v51 = v16 - 27;
        if ( v51 )
        {
          break;
        }
        if ( v6[12] )
        {
          v62 = *(_QWORD *)(a3 + 32);
          v63 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v14,
                  v3);
          v64 = *(_QWORD *)(a3 + 32);
          v65 = 2LL * *(_QWORD *)(v63 + 8);
          v66 = *(_QWORD *)(v62 + 8 * v65 + 8)
              - *(_QWORD *)(v64
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v3)
                                      + 8));
          v67 = *(_QWORD *)(a3 + 32);
          v68 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v14,
                  v3);
          if ( !wcsncmp(v15, *(const wchar_t **)(v67 + 16LL * *(_QWORD *)(v68 + 8)), v66 >> 1) )
          {
            v69 = (__int64 *)(a3 + 32);
LABEL_100:
            v77 = *v69;
            v78 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v14,
                    v3);
            v79 = *v69;
            v80 = 2LL * *(_QWORD *)(v78 + 8);
            v81 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                v14,
                                v3)
                            + 8);
            v82 = *(_QWORD *)(v77 + 8 * v80 + 8);
            v6 = a1;
            v15 += (v82 - *(_QWORD *)(v79 + 16 * v81)) >> 1;
            goto LABEL_79;
          }
        }
        else
        {
          v70 = *(_QWORD *)(a3 + 32);
          v71 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v14,
                  v3);
          v72 = *(_QWORD *)(a3 + 32);
          v73 = 2LL * *(_QWORD *)(v71 + 8);
          v74 = *(_QWORD *)(v70 + 8 * v73 + 8)
              - *(_QWORD *)(v72
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v3)
                                      + 8));
          v75 = *(_QWORD *)(a3 + 32);
          v76 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v14,
                  v3);
          if ( !_wcsnicmp(v15, *(const wchar_t **)(v75 + 16LL * *(_QWORD *)(v76 + 8)), v74 >> 1) )
          {
            v69 = (__int64 *)(a3 + 32);
            goto LABEL_100;
          }
        }
        v37 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v6 = a1;
LABEL_102:
        v3 = v37;
LABEL_103:
        v13 = v86;
      }
      v52 = (unsigned int)(v51 - 1);
      if ( !(_DWORD)v52 )
      {
        goto LABEL_109;
      }
      v52 = (unsigned int)(v52 - 1);
      if ( !(_DWORD)v52 )
      {
        break;
      }
      v53 = (unsigned int)(v52 - 1);
      if ( !(_DWORD)v53 )
      {
        *(_QWORD *)(a3 + 16) = v15;
        if ( !v6[12] )
        {
          ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v53, a3, a2, (__int64)v7);
        }
        if ( v7 != (wchar_t *)a2 )
        {
          free_0(v7);
        }
        return 1LL;
      }
      v54 = v53 - 1;
      if ( !v54 )
      {
        v59 = *(_QWORD *)(a3 + 32);
        v60 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(
          (_QWORD *)a3,
          *(_QWORD *)(v59 + 16LL * *(_QWORD *)(v60 + 8)));
        v61 = *(_QWORD *)(a3 + 32);
        v49 = *(_QWORD *)(v61
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v14,
                                        v3)
                                    + 8)
                        + 8);
        goto LABEL_82;
      }
      if ( v54 == 1 )
      {
        v55 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v56 = *(_QWORD *)(a3 + 32);
        *(_QWORD *)(v56
                  + 16LL
                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                  v14,
                                  v3)
                              + 8)
                  + 8) = v55;
        v57 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v58 = *(_QWORD *)(a3 + 32);
        *(_QWORD *)(v58
                  + 16LL
                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                  v14,
                                  v3)
                              + 8)) = v57;
        goto LABEL_79;
      }
    }
    v15 = (const wchar_t *)(v13 + 2);
    v13 = (char *)v15;
    v86 = (char *)v15;
    if ( !*v15 )
    {
      break;
    }
    v3 = 0LL;
    *(_QWORD *)(a3 + 72) = 0LL;
  }
LABEL_109:
  *(_QWORD *)(a3 + 16) = v15;
  v5 = (wchar_t *)a2;
  if ( !v6[12] )
  {
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v52, a3, a2, (__int64)v7);
  }
LABEL_111:
  if ( v7 != v5 )
  {
    free_0(v7);
  }
  return 0LL;
}
