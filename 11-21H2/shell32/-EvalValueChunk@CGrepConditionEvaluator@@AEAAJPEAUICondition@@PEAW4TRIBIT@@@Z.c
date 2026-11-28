/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x180256AAC
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180256834 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801641AC (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180164266 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     GetLocaleFromCondition @ 0x180178A2A (GetLocaleFromCondition.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18025C73C (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     SetEvalStateEx @ 0x180264054 (SetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // ebx
  DWORD pid; // ecx
  GUID v8; // xmm0
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  int v11; // eax
  __int64 v12; // r8
  bool v13; // sf
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  PROPVARIANT *v17; // r8
  int v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+80h] [rbp-80h] BYREF
  enum tagCONDITION_OPERATION v21; // [rsp+84h] [rbp-7Ch] BYREF
  PROPERTYKEY ppropkey; // [rsp+88h] [rbp-78h] BYREF
  struct _tagpropertykey v23; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT v24; // [rsp+B8h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT v26; // [rsp+E8h] [rbp-18h] BYREF

  DoesItemMatchCondition = SHGetComparisonInfo(a2, &v23, &v21, &v26);
  if ( DoesItemMatchCondition >= 0 )
  {
    if ( *((_DWORD *)this + 36) )
    {
      v8 = (GUID)*((_OWORD *)this + 8);
      pid = *((_DWORD *)this + 38);
      ppropkey.pid = pid;
      ppropkey.fmtid = v8;
    }
    else
    {
      PSGetPropertyKeyFromName(*((PCWSTR *)this + 19), &ppropkey);
      pid = ppropkey.pid;
    }
    if ( v23.pid != pid )
      goto LABEL_34;
    v9 = *(_QWORD *)&v23.fmtid.Data1 - *(_QWORD *)&ppropkey.fmtid.Data1;
    if ( *(_QWORD *)&v23.fmtid.Data1 == *(_QWORD *)&ppropkey.fmtid.Data1 )
      v9 = *(_QWORD *)v23.fmtid.Data4 - *(_QWORD *)ppropkey.fmtid.Data4;
    if ( v9 )
    {
LABEL_34:
      if ( v23.pid != 6 )
        goto LABEL_27;
      v14 = *(_QWORD *)&v23.fmtid.Data1 - *(_QWORD *)&PKEY_FullText.fmtid.Data1;
      if ( *(_QWORD *)&v23.fmtid.Data1 == *(_QWORD *)&PKEY_FullText.fmtid.Data1 )
        v14 = *(_QWORD *)v23.fmtid.Data4 - *(_QWORD *)PKEY_FullText.fmtid.Data4;
      if ( v14 )
      {
LABEL_27:
        if ( v23.pid != 5 )
          goto LABEL_38;
        v15 = *(_QWORD *)&v23.fmtid.Data1 - PKEY_ForceFullText;
        if ( *(_QWORD *)&v23.fmtid.Data1 == PKEY_ForceFullText )
          v15 = *(_QWORD *)v23.fmtid.Data4 + 0x5C081FED8E732952LL;
        if ( v15 )
          goto LABEL_38;
      }
      if ( !*((_QWORD *)this + 25) )
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200,
                                   *(_QWORD *)v23.fmtid.Data4);
        if ( DoesItemMatchCondition < 0 )
          goto LABEL_38;
      }
      v16 = (int)GetLocaleFromCondition(a2, (int *)&v20) >= 0 ? v20 : CConditionEvaluator::_GetInputLocale(this);
      v17 = (PROPVARIANT *)*((_QWORD *)this + 25);
      v19 = *((_DWORD *)this + 6);
      v20 = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &v26,
                                 v17,
                                 &v23,
                                 v21,
                                 v19,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 v16,
                                 (int *)&v20,
                                 0LL);
      if ( DoesItemMatchCondition < 0 || !v20 )
        goto LABEL_38;
      DoesItemMatchCondition = SetEvalStateEx(a2, L"ES", 1LL);
      v13 = DoesItemMatchCondition < 0;
    }
    else
    {
      v10 = (_QWORD *)((char *)this + 200);
      if ( !*((_QWORD *)this + 25) )
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200,
                                   *(_QWORD *)v23.fmtid.Data4);
        if ( DoesItemMatchCondition < 0 )
        {
LABEL_38:
          PropVariantClear(&v26);
          return (unsigned int)DoesItemMatchCondition;
        }
      }
      if ( (int)PSGetCanonicalValue(*((_QWORD *)this + 1), &ppropkey, &v24) >= 0 && v24.vt )
      {
        v11 = PropVariantConcatenateAsVector(*v10, &v24, &pvar);
        DoesItemMatchCondition = v11;
        if ( v11 < 0 )
        {
          if ( v11 == -2147024809 )
            DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                              + 48LL))(
                                       *((_QWORD *)this + 1),
                                       &ppropkey,
                                       *v10);
        }
        else
        {
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 1) + 48LL))(
                                     *((_QWORD *)this + 1),
                                     &ppropkey,
                                     &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v24);
      }
      else
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                          + 48LL))(
                                   *((_QWORD *)this + 1),
                                   &ppropkey,
                                   *v10);
      }
      v13 = DoesItemMatchCondition < 0;
    }
    if ( !v13 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, a3, v12);
    goto LABEL_38;
  }
  return (unsigned int)DoesItemMatchCondition;
}
