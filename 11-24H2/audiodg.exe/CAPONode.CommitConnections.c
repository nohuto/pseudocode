/*
 * XREFs of ?CommitConnections@CAPONode@@QEAAJXZ
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memmove_s
 */

__int64 __fastcall CAPONode::CommitConnections(CAPONode *this)
{
  size_t v2; // rsi
  size_t v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  size_t v15; // r15
  void *v16; // rax
  void *v17; // r12
  errno_t v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  size_t v25; // r15
  void *v26; // rax
  void *v27; // r12
  errno_t v28; // eax
  __int64 v29; // r8
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  size_t v33; // rcx
  size_t v34; // r15
  void *v35; // rax
  void *v36; // r12
  errno_t v37; // ecx
  unsigned __int64 v38; // rcx
  size_t v39; // r15
  void *v40; // rax
  void *v41; // r12
  errno_t v42; // eax
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rax
  void *v46; // rax
  void *v47; // rax
  void *v48; // rax
  void *v49; // rcx
  void *v50; // rcx
  int v51; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v53; // [rsp+50h] [rbp+8h]

  try
  {
    v2 = *((_QWORD *)this + 16);
    if ( !v2 )
    {
      v43 = (void *)*((_QWORD *)this + 7);
      if ( v43 )
      {
        free(v43);
        *((_QWORD *)this + 7) = 0LL;
      }
      *((_QWORD *)this + 9) = 0LL;
      v2 = 0LL;
LABEL_6:
      *((_QWORD *)this + 8) = v2;
      v4 = *((_QWORD *)this + 16);
      v5 = (_QWORD *)*((_QWORD *)this + 7);
      if ( v4 )
      {
        v6 = *((_QWORD *)this + 15) - (_QWORD)v5;
        do
        {
          *v5 = *(_QWORD *)((char *)v5 + v6);
          ++v5;
          --v4;
        }
        while ( v4 );
      }
      v7 = *((_QWORD *)this + 20);
      if ( !v7 )
      {
        v44 = (void *)*((_QWORD *)this + 11);
        if ( v44 )
        {
          free(v44);
          *((_QWORD *)this + 11) = 0LL;
        }
        *((_QWORD *)this + 13) = 0LL;
        v7 = 0LL;
LABEL_13:
        *((_QWORD *)this + 12) = v7;
        v9 = *((_QWORD *)this + 20);
        v10 = (_QWORD *)*((_QWORD *)this + 11);
        if ( v9 )
        {
          v11 = *((_QWORD *)this + 19) - (_QWORD)v10;
          do
          {
            *v10 = *(_QWORD *)((char *)v10 + v11);
            ++v10;
            --v9;
          }
          while ( v9 );
        }
        v12 = *((_QWORD *)this + 32);
        if ( v12 )
        {
          v13 = *((_QWORD *)this + 25);
          if ( v12 > v13 )
          {
            v14 = *((int *)this + 52);
            if ( *((_QWORD *)this + 23) )
            {
              if ( !*((_DWORD *)this + 52) )
              {
                v14 = v13 >> 1;
                if ( v12 - v13 > v13 >> 1 )
                {
                  v14 = v12 - v13;
                }
              }
              v15 = *((_QWORD *)this + 32);
              if ( v12 < v13 + v14 )
              {
                v15 = v13 + v14;
              }
              v16 = calloc(v15, 8uLL);
              v17 = v16;
              if ( v16 )
              {
                v18 = memmove_s(
                        v16,
                        8LL * *((_QWORD *)this + 24),
                        *((const void *const *)this + 23),
                        8LL * *((_QWORD *)this + 24));
                ATL::AtlCrtErrorCheck(v18);
                free(*((void **)this + 23));
                *((_QWORD *)this + 23) = v17;
LABEL_26:
                *((_QWORD *)this + 25) = v15;
                ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
                goto LABEL_27;
              }
            }
            else
            {
              v15 = *((_QWORD *)this + 32);
              if ( v14 > v12 )
              {
                v15 = *((int *)this + 52);
              }
              v45 = calloc(v15, 8uLL);
              *((_QWORD *)this + 23) = v45;
              if ( v45 )
              {
                goto LABEL_26;
              }
            }
            ATL::AtlThrowImpl(-2147024882);
          }
          if ( v12 > *((_QWORD *)this + 24) )
          {
            ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
          }
        }
        else
        {
          v49 = (void *)*((_QWORD *)this + 23);
          if ( v49 )
          {
            free(v49);
            *((_QWORD *)this + 23) = 0LL;
          }
          *((_QWORD *)this + 25) = 0LL;
          v12 = 0LL;
        }
LABEL_27:
        *((_QWORD *)this + 24) = v12;
        v19 = *((_QWORD *)this + 32);
        v20 = (_QWORD *)*((_QWORD *)this + 23);
        if ( v19 )
        {
          v21 = *((_QWORD *)this + 31) - (_QWORD)v20;
          do
          {
            *v20 = *(_QWORD *)((char *)v20 + v21);
            ++v20;
            --v19;
          }
          while ( v19 );
        }
        v22 = *((_QWORD *)this + 36);
        if ( !v22 )
        {
          v50 = (void *)*((_QWORD *)this + 27);
          if ( v50 )
          {
            free(v50);
            *((_QWORD *)this + 27) = 0LL;
          }
          *((_QWORD *)this + 29) = 0LL;
          v22 = 0LL;
          goto LABEL_41;
        }
        v23 = *((_QWORD *)this + 29);
        if ( v22 <= v23 )
        {
          if ( v22 > *((_QWORD *)this + 28) )
          {
            ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
          }
          goto LABEL_41;
        }
        v24 = *((int *)this + 60);
        if ( *((_QWORD *)this + 27) )
        {
          if ( !*((_DWORD *)this + 60) )
          {
            v24 = v23 >> 1;
            if ( v22 - v23 > v23 >> 1 )
            {
              v24 = v22 - v23;
            }
          }
          v25 = *((_QWORD *)this + 36);
          if ( v22 < v23 + v24 )
          {
            v25 = v23 + v24;
          }
          v26 = calloc(v25, 8uLL);
          v27 = v26;
          if ( v26 )
          {
            v28 = memmove_s(
                    v26,
                    8LL * *((_QWORD *)this + 28),
                    *((const void *const *)this + 27),
                    8LL * *((_QWORD *)this + 28));
            ATL::AtlCrtErrorCheck(v28);
            free(*((void **)this + 27));
            *((_QWORD *)this + 27) = v27;
LABEL_40:
            *((_QWORD *)this + 29) = v25;
            ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
LABEL_41:
            *((_QWORD *)this + 28) = v22;
            v29 = *((_QWORD *)this + 36);
            v30 = (_QWORD *)*((_QWORD *)this + 27);
            if ( v29 )
            {
              v31 = *((_QWORD *)this + 35) - (_QWORD)v30;
              do
              {
                *v30 = *(_QWORD *)((char *)v30 + v31);
                ++v30;
                --v29;
              }
              while ( v29 );
            }
            return 0LL;
          }
        }
        else
        {
          v25 = *((_QWORD *)this + 36);
          if ( v24 > v22 )
          {
            v25 = *((int *)this + 60);
          }
          v46 = calloc(v25, 8uLL);
          *((_QWORD *)this + 27) = v46;
          if ( v46 )
          {
            goto LABEL_40;
          }
        }
        ATL::AtlThrowImpl(-2147024882);
      }
      v8 = *((_QWORD *)this + 13);
      if ( v7 <= v8 )
      {
        if ( v7 > *((_QWORD *)this + 12) )
        {
          ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
        }
        goto LABEL_13;
      }
      v38 = *((int *)this + 28);
      if ( *((_QWORD *)this + 11) )
      {
        if ( !*((_DWORD *)this + 28) )
        {
          v38 = v8 >> 1;
          if ( v7 - v8 > v8 >> 1 )
          {
            v38 = v7 - v8;
          }
        }
        v39 = *((_QWORD *)this + 20);
        if ( v7 < v8 + v38 )
        {
          v39 = v8 + v38;
        }
        v40 = calloc(v39, 8uLL);
        v41 = v40;
        if ( v40 )
        {
          v42 = memmove_s(
                  v40,
                  8LL * *((_QWORD *)this + 12),
                  *((const void *const *)this + 11),
                  8LL * *((_QWORD *)this + 12));
          ATL::AtlCrtErrorCheck(v42);
          free(*((void **)this + 11));
          *((_QWORD *)this + 11) = v41;
LABEL_63:
          *((_QWORD *)this + 13) = v39;
          ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
          goto LABEL_13;
        }
      }
      else
      {
        v39 = *((_QWORD *)this + 20);
        if ( v38 > v7 )
        {
          v39 = *((int *)this + 28);
        }
        v47 = calloc(v39, 8uLL);
        *((_QWORD *)this + 11) = v47;
        if ( v47 )
        {
          goto LABEL_63;
        }
      }
      ATL::AtlThrowImpl(-2147024882);
    }
    v3 = *((_QWORD *)this + 9);
    if ( v2 <= v3 )
    {
      if ( v2 > *((_QWORD *)this + 8) )
      {
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
      }
      goto LABEL_6;
    }
    v33 = *((int *)this + 20);
    if ( *((_QWORD *)this + 7) )
    {
      if ( !v33 )
      {
        v33 = v3 >> 1;
        if ( v2 - v3 > v3 >> 1 )
        {
          v33 = v2 - v3;
        }
      }
      v34 = v2;
      if ( v2 < v3 + v33 )
      {
        v34 = v3 + v33;
      }
      v35 = calloc(v34, 8uLL);
      v36 = v35;
      if ( v35 )
      {
        v37 = memmove_s(v35, 8LL * *((_QWORD *)this + 8), *((const void *const *)this + 7), 8LL * *((_QWORD *)this + 8));
        ATL::AtlCrtErrorCheck(v37);
        free(*((void **)this + 7));
        *((_QWORD *)this + 7) = v36;
LABEL_54:
        *((_QWORD *)this + 9) = v34;
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
        goto LABEL_6;
      }
    }
    else
    {
      v34 = v2;
      if ( v33 > v2 )
      {
        v34 = v33;
      }
      v48 = calloc(v34, 8uLL);
      *((_QWORD *)this + 7) = v48;
      if ( v48 )
      {
        goto LABEL_54;
      }
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  catch ( ATL::CAtlException v51 )
  {
    v53 = v51;
    if ( v51 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      490LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v51);
    return v53;
  }
  return 0LL;
}
