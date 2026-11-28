/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18029E270
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801A32D0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019EAF4 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801A1E14 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801A264E (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     GetLocaleFromCondition @ 0x1801DD9D6 (GetLocaleFromCondition.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18029E818 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        const struct _tagpropertykey *a4,
        tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        unsigned int a7,
        int *a8,
        int *a9)
{
  int v12; // ebx
  unsigned int InputLocale; // r12d
  struct tagPROPVARIANT *p_pvar; // r8
  int v15; // r14d
  int v16; // esi
  _DWORD *v17; // rax
  unsigned int v19; // [rsp+80h] [rbp-61h] BYREF
  _DWORD *v20; // [rsp+88h] [rbp-59h]
  PROPVARIANT *v21; // [rsp+90h] [rbp-51h]
  const struct _tagpropertykey *v22; // [rsp+98h] [rbp-49h]
  LPVOID pv; // [rsp+A0h] [rbp-41h] BYREF
  void *v24; // [rsp+A8h] [rbp-39h] BYREF
  int v25; // [rsp+B0h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-29h] BYREF

  v21 = (PROPVARIANT *)a2;
  v22 = a4;
  v20 = a9;
  v12 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v19);
  if ( v12 >= 0 )
  {
    if ( (int)GetLocaleFromCondition(a6, &v25) >= 0 )
      InputLocale = v25;
    else
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
    ((void (__fastcall *)(struct ICondition *, LPVOID *))a6->lpVtbl->GetValueType)(a6, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      p_pvar = &pvar;
      memset(&pvar, 0, sizeof(pvar));
LABEL_9:
      v12 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              v21,
              p_pvar,
              a4,
              a5,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((struct IPropertyInfoProvider **)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v19,
              (const WCHAR *)pv,
              InputLocale,
              a8,
              v20);
LABEL_25:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = a3;
      goto LABEL_9;
    }
    v12 = CMultipleValues_CreateInstance(a3, a4, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v24);
    if ( v12 < 0 )
      goto LABEL_25;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v24 + 96LL))(v24, &v25);
    if ( v12 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      goto LABEL_25;
    }
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      if ( v15 || v16 >= v25 )
        goto LABEL_24;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v24 + 88LL))(
              v24,
              (unsigned int)v16,
              &pvar);
      if ( v12 >= 0 )
        break;
LABEL_23:
      ++v16;
      if ( v12 < 0 )
        goto LABEL_24;
    }
    v17 = v20;
    if ( v16 )
      v17 = 0LL;
    v12 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            v21,
            &pvar,
            v22,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((struct IPropertyInfoProvider **)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v19,
            (const WCHAR *)pv,
            InputLocale,
            a8,
            v17);
    if ( v12 < 0 )
    {
LABEL_22:
      PropVariantClear(&pvar);
      goto LABEL_23;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_21:
        v15 = 0;
        goto LABEL_22;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_21;
    }
    v15 = 1;
    goto LABEL_22;
  }
  return (unsigned int)v12;
}
