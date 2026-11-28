/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801A32D0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802A1130 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetEvalStateEx @ 0x1801A381A (GetEvalStateEx.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801A5D40 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18029E270 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     SetEvalStateEx @ 0x1802A68B4 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  int v12; // r9d
  __int16 v13; // r9
  __int64 ulVal; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  int v18; // esi
  int v19; // r15d
  __int64 v20; // rcx
  unsigned int i; // esi
  int v22; // eax
  __int64 v23; // r8
  void *ppv; // [rsp+58h] [rbp-51h] BYREF
  int v27; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v28[4]; // [rsp+64h] [rbp-45h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-39h] BYREF
  PROPVARIANT v31; // [rsp+88h] [rbp-21h] BYREF

  appended = 0;
  if ( (unsigned int)operator==(&a3->fmtid, &PKEY_FullText.fmtid)
    || (unsigned int)operator==(&a3->fmtid, &PKEY_ForceFullText)
    || (unsigned int)operator==(&a3->fmtid, (const GUID *)&PKEY_Generic_String) )
  {
    v18 = 2;
    v27 = 2;
    if ( *((_DWORD *)this + 17) == v12 )
    {
      v19 = 0;
      appended = SetEvalStateEx(a5, L"FTSearched", 2LL);
      if ( appended < 0 )
        return (unsigned int)appended;
      appended = SetEvalStateEx(a5, L"ES", 0LL);
      if ( appended < 0 )
        return (unsigned int)appended;
    }
    else
    {
      GetEvalStateEx(a5, L"FTSearched", &v27);
      v18 = v27;
      v19 = 0;
    }
    if ( v18 != 1 )
    {
      v20 = *((_QWORD *)this + 1);
      v27 = 0;
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v29);
      for ( i = 0; appended >= 0 && i < v29 && !v19; ++i )
      {
        appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
                     *((_QWORD *)this + 1),
                     i,
                     &pvar);
        if ( appended >= 0
          && PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 192LL))(ppv, v28) >= 0 && (v28[0] & 1) != 0 )
          {
            appended = PSGetCanonicalValue(*((_QWORD *)this + 1), &pvar, &v31);
            if ( appended >= 0 )
            {
              v22 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      a2,
                      &v31,
                      (const struct _tagpropertykey *)&pvar,
                      a4,
                      a5,
                      0,
                      &v27,
                      0LL);
              v19 = v27;
              appended = v22;
              if ( v22 < 0 )
              {
                if ( v22 != -2147024882 )
                  appended = 0;
              }
              else if ( v27 )
              {
                v23 = (unsigned int)(a6 != 0) + 1;
                *(_DWORD *)a7 = v23;
                SetEvalStateEx(a5, L"ES", v23);
              }
              PropVariantClear(&v31);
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
    if ( !(unsigned int)operator==(&a3->fmtid, &PKEY_SFGAOFlags.fmtid)
      || a2->vt != v13 + 19
      || (ulVal = a2->ulVal, !(_DWORD)ulVal)
      || (v15 = *((_QWORD *)this + 5)) == 0 )
    {
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &pvar);
      if ( appended < 0 )
        return (unsigned int)appended;
      if ( !pvar.vt )
      {
        *(_DWORD *)a7 = 0;
        v17 = SetEvalStateEx(a5, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v17 >= 0 )
        {
          appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((char *)this + 80, a5);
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
      appended = CConditionEvaluator::_EvaluateProperty(this, a2, &pvar, a3, a4, a5, a6, &v27, a8);
      v16 = 2 - (unsigned int)(v27 != 0);
      *(_DWORD *)a7 = v16;
      SetEvalStateEx(a5, L"ES", v16);
LABEL_11:
      PropVariantClear(&pvar);
      return (unsigned int)appended;
    }
    memset(&pvar, 0, sizeof(pvar));
    appended = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 48LL))(v15, ulVal, &v27);
    if ( appended >= 0 )
    {
      pvar.vt = 19;
      pvar.lVal = v27;
      goto LABEL_10;
    }
  }
  return (unsigned int)appended;
}
