/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E99C4
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7470 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180144AFC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7864 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801EB2E8 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801EC724 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x1801F0968 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1801F0AD4 (SetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1801F1A10 (DPA_GetPtr.c)
 *     GetLocaleFromCondition @ 0x18020E86C (GetLocaleFromCondition.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  unsigned int v4; // ebx
  CConditionEvaluator *v6; // r12
  int v8; // esi
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // ecx
  struct ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  char *v23; // rax
  char *v24; // rcx
  int v25; // eax
  signed int inited; // esi
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r15
  void *v30; // r14
  unsigned __int64 v31; // rax
  SIZE_T v32; // rax
  unsigned __int64 v33; // kr00_8
  _WORD *v34; // rcx
  _WORD *v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  _WORD *v45; // r8
  __int64 v46; // rax
  _WORD *v47; // rcx
  int i; // r15d
  struct _DPA *v49; // rcx
  int v50; // eax
  struct ICondition *Ptr; // r14
  int v52; // r12d
  __int64 v53; // r8
  int LocaleFromCondition; // eax
  unsigned int v55; // ecx
  int v56; // eax
  __int64 v57; // r8
  void *v58; // rcx
  __int64 v59; // rax
  int v61; // [rsp+60h] [rbp-49h] BYREF
  CConditionEvaluator *v62; // [rsp+68h] [rbp-41h]
  unsigned int v63; // [rsp+70h] [rbp-39h] BYREF
  enum tagCONDITION_OPERATION v64; // [rsp+74h] [rbp-35h] BYREF
  int v65; // [rsp+78h] [rbp-31h] BYREF
  enum tagCONDITION_OPERATION v66; // [rsp+7Ch] [rbp-2Dh] BYREF
  PROPVARIANT propvarIn; // [rsp+80h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-11h] BYREF
  struct _tagpropertykey v69; // [rsp+B0h] [rbp+7h] BYREF

  v4 = 0;
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)&a2->idChunk;
  v6 = a3;
  *(GUID *)((char *)this + 88) = a2->attribute.guidPropSet;
  v62 = a3;
  v8 = 0;
  *(PROPSPEC *)((char *)this + 104) = a2->attribute.psProperty;
  v9 = 0LL;
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)&a2->idChunkSource;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v10 = *((_QWORD *)v6 + 11);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    v12 = *(struct ICondition **)(v9 + *(_QWORD *)(v10 + 8));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v12, &v69, &v64, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, &pszDefault);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v14;
    }
    PropVariantClear(&propvarIn);
    ++v8;
    v9 += 8LL;
  }
  v15 = *((_DWORD *)this + 32);
  v16 = v15;
  if ( !v15 )
    v16 = 255LL;
  v17 = 0;
  *((_QWORD *)this + 20) = v16;
  *((_DWORD *)this + 46) = 0;
  if ( !*((_DWORD *)this + 19) )
  {
    if ( *((_DWORD *)this + 34) )
    {
      *((_DWORD *)this + 34) = 0;
    }
    else
    {
      *((_DWORD *)this + 46) = 1;
      v17 = 1;
    }
  }
  v18 = *((_QWORD *)this + 8);
  v19 = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  if ( v18 )
  {
    v19 = v18 - 1;
    *((_QWORD *)this + 27) = v18 - 1;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( v17 )
  {
    v20 = *((_QWORD *)this + 22);
    v21 = *((_QWORD *)this + 21);
    if ( v20 >= v19 )
      v21 += 2 * (v20 - v19);
    else
      v19 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 24) = v21;
    v16 += v19;
    *((_QWORD *)this + 25) = v19;
    *((_QWORD *)this + 20) = v16;
  }
  v22 = v16 + 1;
  if ( v22 <= 0xFFFFFFFF && (*((_QWORD *)this + 18) = 0LL, is_mul_ok((unsigned int)v22, 2uLL)) )
  {
    v23 = (char *)LocalAlloc(0x40u, 2LL * (unsigned int)v22);
    *((_QWORD *)this + 18) = v23;
    v24 = v23;
    if ( v23 )
    {
      v25 = *((_DWORD *)this + 46);
      if ( v25 )
      {
        memcpy_0(v24, *((const void **)this + 24), 2LL * *((_QWORD *)this + 25));
        v24 = (char *)*((_QWORD *)this + 18);
        *((_QWORD *)this + 19) = *((_QWORD *)this + 25);
        v25 = *((_DWORD *)this + 46);
      }
      *((_QWORD *)this + 28) = v24;
      inited = 0;
      *((_QWORD *)this + 29) = 0LL;
      if ( v25 )
        *((_QWORD *)this + 28) = &v24[2 * *((_QWORD *)this + 25)];
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147024362;
  }
  while ( !*(_DWORD *)a4 && !inited )
  {
    v27 = *((_QWORD *)this + 1);
    if ( v27 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) )
    {
      inited = -2147023673;
    }
    else
    {
      v28 = *((_QWORD *)this + 8);
      v29 = *((_QWORD *)this + 20);
      if ( v28 < 8 )
        v28 = 8LL;
      if ( v29 < *((_QWORD *)this + 19) + v28 )
      {
        v30 = (void *)*((_QWORD *)this + 18);
        *((_QWORD *)this + 20) = 2 * v29;
        v31 = 2 * v29 + 1;
        *((_QWORD *)this + 18) = 0LL;
        if ( v31 > 0xFFFFFFFF )
          goto LABEL_62;
        v33 = (unsigned int)v31;
        v32 = 2LL * (unsigned int)v31;
        if ( !is_mul_ok(v33, 2uLL) )
        {
          inited = -2147024362;
          goto LABEL_61;
        }
        if ( v30 )
        {
          v35 = LocalReAlloc(v30, v32, 0x42u);
          *((_QWORD *)this + 18) = v35;
          v34 = v35;
          if ( !v35 )
          {
            inited = -2147024882;
LABEL_61:
            *((_QWORD *)this + 18) = v30;
            *((_QWORD *)this + 20) = v29;
            goto LABEL_63;
          }
        }
        else
        {
          v34 = LocalAlloc(0x40u, v32);
          *((_QWORD *)this + 18) = v34;
          inited = v34 == 0LL ? 0x8007000E : 0;
          if ( !v34 )
            goto LABEL_61;
        }
        *((_QWORD *)this + 28) = &v34[(__int64)(*((_QWORD *)this + 28) - (_QWORD)v30) >> 1];
        v34[*((_QWORD *)this + 19)] = 0;
      }
      v36 = *((_QWORD *)this + 19);
      v37 = *((_QWORD *)this + 27);
      if ( v36 < v37 )
        v37 = *((_QWORD *)this + 19);
      v38 = *((_QWORD *)this + 20) - v36;
      v39 = *((_QWORD *)this + 29);
      *((_QWORD *)this + 26) = v37;
      v40 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 30) = v38;
      *((_QWORD *)this + 28) = v40 + 2 * v39;
      if ( v38 > 0xFFFFFFFF )
      {
LABEL_62:
        inited = -2147024362;
        goto LABEL_63;
      }
      v41 = *(_QWORD *)this;
      v61 = v38;
      inited = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 40LL))(v41, &v61);
      if ( inited >= 0 )
      {
        v42 = *((_QWORD *)this + 26);
        v43 = (unsigned int)v61;
        v44 = *((_QWORD *)this + 28);
        *((_QWORD *)this + 19) += (unsigned int)v61;
        *((_QWORD *)this + 29) = v43;
        v45 = (_WORD *)(v44 - 2 * v42);
        v46 = v42 + v43;
        *((_QWORD *)this + 31) = v45;
        *((_QWORD *)this + 32) = v42 + v43;
        v47 = &v45[v42 + v43];
        if ( v45 < v47 )
        {
          do
          {
            if ( !*v45 )
              *v45 = 32;
            ++v45;
          }
          while ( v45 < v47 );
          v46 = *((_QWORD *)this + 32);
          v45 = (_WORD *)*((_QWORD *)this + 31);
        }
        v45[v46] = 0;
      }
    }
LABEL_63:
    if ( inited < 0 )
    {
      if ( inited == -2147215615 )
        inited = 1;
    }
    else
    {
      inited = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &pvar);
      if ( inited >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v49 = (struct _DPA *)*((_QWORD *)v6 + 11);
          v50 = v49 ? *(_DWORD *)v49 : 0;
          if ( i >= v50 || inited < 0 || *(_DWORD *)a4 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v49, i);
          inited = GetEvalStateEx(Ptr, L"ES", &v65);
          if ( inited >= 0 && !v65 )
          {
            v61 = 0;
            v52 = 0;
            inited = SHGetComparisonInfo(Ptr, &v69, &v66, &propvarIn);
            if ( inited >= 0 )
            {
              LocaleFromCondition = GetLocaleFromCondition(Ptr, &v63, v53);
              v55 = v63;
              if ( LocaleFromCondition < 0 )
                v55 = 0;
              v63 = v55;
              inited = CConditionEvaluator::LikeOpCompareValues(
                         v62,
                         &propvarIn,
                         &pvar,
                         v66,
                         &v69,
                         0,
                         0,
                         0LL,
                         0,
                         v55,
                         &v61);
              PropVariantClear(&propvarIn);
              v52 = v61;
            }
            if ( inited >= 0 && v52 && (inited = GetEvalStateEx(Ptr, L"Negate", &v64), inited >= 0) )
            {
              v56 = SetEvalStateEx(Ptr, L"ES", (unsigned int)(v64 != COP_NOTEQUAL) + 1);
              v6 = v62;
              inited = v56;
              if ( v56 >= 0 )
                inited = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)v62, a4, v57);
            }
            else
            {
              v6 = v62;
            }
          }
        }
        PropVariantClear(&pvar);
      }
    }
  }
  v58 = (void *)*((_QWORD *)this + 21);
  if ( v58 )
  {
    LocalFree(v58);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v59 = *((_QWORD *)this + 18);
  if ( v59 )
  {
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 21) = v59;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( inited < 0 )
    return (unsigned int)inited;
  return v4;
}
