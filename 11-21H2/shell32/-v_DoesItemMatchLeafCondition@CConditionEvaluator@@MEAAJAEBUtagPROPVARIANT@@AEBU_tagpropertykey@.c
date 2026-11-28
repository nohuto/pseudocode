/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180164A70
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18025EB40 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802222B0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18025C0C4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x18026021C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180264054 (SetEvalStateEx.c)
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
  DWORD pid; // ecx
  int appended; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // edi
  int v17; // r15d
  __int64 v18; // rcx
  unsigned int i; // edi
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 ulVal; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v27; // eax
  int v28; // [rsp+50h] [rbp-49h] BYREF
  tagCONDITION_OPERATION v29; // [rsp+54h] [rbp-45h]
  void *ppv; // [rsp+58h] [rbp-41h] BYREF
  int v31; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-35h] BYREF
  PROPVARIANT propkey; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-19h] BYREF

  v29 = a4;
  pid = a3->pid;
  appended = 0;
  if ( pid != 6 )
    goto LABEL_12;
  v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FullText.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FullText.fmtid.Data1 )
    v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FullText.fmtid.Data4;
  if ( v13 )
  {
LABEL_12:
    if ( pid != 5 )
      goto LABEL_58;
    v14 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ForceFullText;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ForceFullText )
      v14 = *(_QWORD *)a3->fmtid.Data4 + 0x5C081FED8E732952LL;
    if ( v14 )
    {
LABEL_58:
      if ( pid != 12 )
        goto LABEL_59;
      v15 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Generic_String;
      if ( *(_QWORD *)&a3->fmtid.Data1 == (_QWORD)PKEY_Generic_String )
        v15 = *(_QWORD *)a3->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_String + 1);
      if ( v15 )
      {
LABEL_59:
        if ( pid != 25 )
          goto LABEL_49;
        v22 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1 )
          v22 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4;
        if ( !v22 && a2->vt == 19 && (ulVal = a2->ulVal, (_DWORD)ulVal) && (v24 = *((_QWORD *)this + 5)) != 0 )
        {
          memset(&propkey, 0, sizeof(propkey));
          appended = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, ulVal, &v31);
          if ( appended < 0 )
            return (unsigned int)appended;
          propkey.vt = 19;
          propkey.lVal = v31;
        }
        else
        {
LABEL_49:
          appended = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &propkey);
          if ( appended < 0 )
            return (unsigned int)appended;
          if ( !propkey.vt )
          {
            *(_DWORD *)a7 = 0;
            v27 = SetEvalStateEx(a5, L"ES", 0LL);
            if ( !*((_DWORD *)this + 17) && v27 >= 0 )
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
            goto LABEL_47;
          }
        }
        appended = CConditionEvaluator::_EvaluateProperty(this, a2, &propkey, a3, v29, a5, a6, &v31, a8);
        v25 = 2 - (unsigned int)(v31 != 0);
        *(_DWORD *)a7 = v25;
        SetEvalStateEx(a5, L"ES", v25);
LABEL_47:
        PropVariantClear(&propkey);
        return (unsigned int)appended;
      }
    }
  }
  v16 = 2;
  v28 = 2;
  if ( *((_DWORD *)this + 17) )
  {
    GetEvalStateEx(a5, L"FTSearched", &v28);
    v16 = v28;
    v17 = 0;
  }
  else
  {
    v17 = 0;
    appended = SetEvalStateEx(a5, L"FTSearched", 2LL);
    if ( appended < 0 )
      return (unsigned int)appended;
    appended = SetEvalStateEx(a5, L"ES", 0LL);
    if ( appended < 0 )
      return (unsigned int)appended;
  }
  if ( v16 != 1 )
  {
    v18 = *((_QWORD *)this + 1);
    v28 = 0;
    appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v32);
    for ( i = 0; appended >= 0 && i < v32 && !v17; ++i )
    {
      appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
                   *((_QWORD *)this + 1),
                   i,
                   &propkey);
      if ( appended >= 0
        && PSGetPropertyDescription(
             (const PROPERTYKEY *const)&propkey,
             &GUID_078f91bd_29a2_440f_924e_46a291524520,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v31) >= 0 && (v31 & 1) != 0 )
        {
          appended = PSGetCanonicalValue(*((_QWORD *)this + 1), &propkey, &pvar);
          if ( appended >= 0 )
          {
            v20 = CConditionEvaluator::_EvaluateProperty(
                    this,
                    a2,
                    &pvar,
                    (const struct _tagpropertykey *)&propkey,
                    v29,
                    a5,
                    0,
                    &v28,
                    0LL);
            v17 = v28;
            appended = v20;
            if ( v20 < 0 )
            {
              if ( v20 != -2147024882 )
                appended = 0;
            }
            else if ( v28 )
            {
              v21 = (unsigned int)(a6 != 0) + 1;
              *(_DWORD *)a7 = v21;
              SetEvalStateEx(a5, L"ES", v21);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    SetEvalStateEx(a5, L"FTSearched", 1LL);
  }
  return (unsigned int)appended;
}
