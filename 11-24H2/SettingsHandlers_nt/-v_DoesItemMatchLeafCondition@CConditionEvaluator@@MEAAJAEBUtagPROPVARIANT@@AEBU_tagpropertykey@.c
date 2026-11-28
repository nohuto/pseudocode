/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180272550
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180272980 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180269954 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180269BC0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18026FD8C (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x180272D50 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180272E90 (SetEvalStateEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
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
  int v16; // r9d
  VARTYPE v17; // bx
  __int64 ulVal; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  int v23; // esi
  __int64 v24; // rcx
  int v25; // r15d
  unsigned int i; // esi
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  int v32; // [rsp+50h] [rbp-49h] BYREF
  int v33; // [rsp+54h] [rbp-45h] BYREF
  int v34; // [rsp+58h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v35; // [rsp+5Ch] [rbp-3Dh]
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT v37; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-19h] BYREF

  v35 = a4;
  appended = 0;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_FullText)
    || (unsigned int)operator==(v12, (__int64)&PKEY_ForceFullText)
    || (unsigned int)operator==(v14, (__int64)&PKEY_Generic_String) )
  {
    v23 = 2;
    v32 = 2;
    if ( *((_DWORD *)this + 17) == v13 )
    {
      appended = SetEvalStateEx(a5, L"FTSearched", 2LL);
      if ( appended < 0 )
        return (unsigned int)appended;
      appended = SetEvalStateEx(a5, L"ES", 0LL);
      if ( appended < 0 )
        return (unsigned int)appended;
    }
    else
    {
      GetEvalStateEx(a5, L"FTSearched", &v32);
      v23 = v32;
    }
    if ( v23 != 1 )
    {
      v24 = *((_QWORD *)this + 1);
      v25 = 0;
      v32 = 0;
      v33 = 0;
      appended = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v32);
      for ( i = 0; appended >= 0; ++i )
      {
        if ( i >= v32 || v25 )
          break;
        v27 = *((_QWORD *)this + 1);
        memset(&pvar, 0, 20);
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v27 + 32LL))(v27, i, &pvar);
        if ( appended >= 0 )
        {
          ppv = 0LL;
          if ( PSGetPropertyDescription(
                 (const PROPERTYKEY *const)&pvar,
                 &GUID_078f91bd_29a2_440f_924e_46a291524520,
                 &ppv) >= 0 )
          {
            v34 = 0;
            if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v34) >= 0 && (v34 & 1) != 0 )
            {
              v28 = *((_QWORD *)this + 1);
              memset(&v37, 0, sizeof(v37));
              appended = PSGetCanonicalValue(v28, &pvar, &v37);
              if ( appended >= 0 )
              {
                v29 = CConditionEvaluator::_EvaluateProperty(
                        this,
                        a2,
                        &v37,
                        (struct _tagpropertykey *)&pvar,
                        v35,
                        a5,
                        0,
                        &v33,
                        0LL);
                v25 = v33;
                appended = v29;
                if ( v29 < 0 )
                {
                  if ( v29 != -2147024882 )
                    appended = 0;
                }
                else if ( v33 )
                {
                  v30 = (unsigned int)(a6 != 0) + 1;
                  *(_DWORD *)a7 = v30;
                  SetEvalStateEx(a5, L"ES", v30);
                }
                PropVariantClear(&v37);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      SetEvalStateEx(a5, L"FTSearched", 1LL);
    }
  }
  else
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (unsigned int)operator==(v15, (__int64)&PKEY_SFGAOFlags)
      && (v17 = v16 + 19, a2->vt == (_WORD)v16 + 19)
      && (ulVal = a2->ulVal, (_DWORD)ulVal)
      && (v19 = *((_QWORD *)this + 5)) != 0 )
    {
      v32 = v16;
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, ulVal, &v32);
      if ( v20 >= 0 )
      {
        pvar.lVal = v32;
        pvar.vt = v17;
      }
      appended = 0;
      if ( v20 < 0 )
        appended = v20;
    }
    else
    {
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &pvar);
    }
    if ( appended >= 0 )
    {
      if ( pvar.vt )
      {
        v32 = 0;
        appended = CConditionEvaluator::_EvaluateProperty(this, a2, &pvar, a3, v35, a5, a6, &v32, a8);
        v22 = 2 - (unsigned int)(v32 != 0);
        *(_DWORD *)a7 = v22;
        SetEvalStateEx(a5, L"ES", v22);
      }
      else
      {
        *(_DWORD *)a7 = 0;
        v21 = SetEvalStateEx(a5, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v21 >= 0 )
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
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)appended;
}
