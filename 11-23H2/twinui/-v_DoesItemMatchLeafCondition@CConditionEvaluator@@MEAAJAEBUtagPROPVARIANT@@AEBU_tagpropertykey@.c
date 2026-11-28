/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180306FB0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180307400 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801122E6 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802F95D8 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180304E10 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x180307834 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180307A8C (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int16 v16; // r9
  __int64 ulVal; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  int v21; // esi
  int v22; // r15d
  __int64 v23; // rcx
  unsigned int i; // esi
  int v25; // eax
  __int64 v26; // r8
  int v28; // [rsp+50h] [rbp-49h] BYREF
  tagCONDITION_OPERATION v29; // [rsp+54h] [rbp-45h]
  _BYTE v30[4]; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-3Dh] BYREF
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT v33; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-19h] BYREF

  v29 = a4;
  appended = 0;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_FullText)
    || (unsigned int)operator==(v12, (__int64)&PKEY_ForceFullText)
    || (unsigned int)operator==(v14, (__int64)&PKEY_Generic_String) )
  {
    v21 = 2;
    v28 = 2;
    if ( *((_DWORD *)this + 17) == v13 )
    {
      v22 = 0;
      appended = SetEvalStateEx(a5, L"FTSearched", 2LL);
      if ( appended < 0 )
        return (unsigned int)appended;
      appended = SetEvalStateEx(a5, L"ES", 0LL);
      if ( appended < 0 )
        return (unsigned int)appended;
    }
    else
    {
      GetEvalStateEx(a5, L"FTSearched", &v28);
      v21 = v28;
      v22 = 0;
    }
    if ( v21 != 1 )
    {
      v23 = *((_QWORD *)this + 1);
      v28 = 0;
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v31);
      for ( i = 0; appended >= 0 && i < v31 && !v22; ++i )
      {
        appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
                     *((_QWORD *)this + 1),
                     i,
                     &pvar);
        if ( appended >= 0
          && PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 192LL))(ppv, v30) >= 0 && (v30[0] & 1) != 0 )
          {
            appended = PSGetCanonicalValue(*((_QWORD *)this + 1), &pvar, &v33);
            if ( appended >= 0 )
            {
              v25 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      a2,
                      &v33,
                      (const struct _tagpropertykey *)&pvar,
                      v29,
                      a5,
                      0,
                      &v28,
                      0LL);
              v22 = v28;
              appended = v25;
              if ( v25 < 0 )
              {
                if ( v25 != -2147024882 )
                  appended = 0;
              }
              else if ( v28 )
              {
                v26 = (unsigned int)(a6 != 0) + 1;
                *(_DWORD *)a7 = v26;
                SetEvalStateEx(a5, L"ES", v26);
              }
              PropVariantClear(&v33);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      SetEvalStateEx(a5, L"FTSearched", 1LL);
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v15, (__int64)&PKEY_SFGAOFlags)
      || a2->vt != v16 + 19
      || (ulVal = a2->ulVal, !(_DWORD)ulVal)
      || (v18 = *((_QWORD *)this + 5)) == 0 )
    {
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &pvar);
      if ( appended < 0 )
        return (unsigned int)appended;
      if ( !pvar.vt )
      {
        *(_DWORD *)a7 = 0;
        v20 = SetEvalStateEx(a5, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v20 >= 0 )
        {
          appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
            if ( appended >= 0 )
            {
              ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      appended = CConditionEvaluator::_EvaluateProperty(this, a2, &pvar, a3, v29, a5, a6, &v28, a8);
      v19 = 2 - (unsigned int)(v28 != 0);
      *(_DWORD *)a7 = v19;
      SetEvalStateEx(a5, L"ES", v19);
LABEL_11:
      PropVariantClear(&pvar);
      return (unsigned int)appended;
    }
    memset(&pvar, 0, sizeof(pvar));
    appended = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 48LL))(v18, ulVal, &v28);
    if ( appended >= 0 )
    {
      pvar.vt = 19;
      pvar.lVal = v28;
      goto LABEL_10;
    }
  }
  return (unsigned int)appended;
}
