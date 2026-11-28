/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029AF4C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801A1E14 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18029DFF0 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18000A72C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180254D00 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18029E818 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802A0010 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *p_ppropvarDest,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        const struct _tagpropertykey *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        unsigned int a10,
        int *a11)
{
  int v11; // ebx
  unsigned int InputLocale; // r13d
  bool v15; // zf
  HRESULT inited; // edi
  HRESULT v17; // eax
  int v18; // esi
  PROPDESC_FORMAT_FLAGS v19; // r8d
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r8
  struct IPropertyInfoProvider *v25; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  InputLocale = a10;
  v25 = a8;
  *a11 = 0;
  if ( !a10 )
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
  v15 = p_ppropvarDest->vt == 8;
  inited = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v15
    || p_ppropvarDest->vt == 31
    || (v17 = PropVariantChangeType(&ppropvarDest, p_ppropvarDest, 0, 0x1Fu),
        p_ppropvarDest = &ppropvarDest,
        inited = v17,
        v17 >= 0) )
  {
    v18 = 0;
    if ( a6 && (a7 || !(unsigned int)operator==(&propkey->fmtid, &PKEY_ItemNameDisplay.fmtid)) )
    {
      if ( v25
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, const struct _tagpropertykey *, struct IPropertyInfoProvider **))(*(_QWORD *)v25 + 24LL))(
             v25,
             propkey,
             &v25) >= 0 )
      {
        v19 = (int)v25;
      }
      else
      {
        v19 = PDFF_ALWAYSKB;
        LODWORD(v25) = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v19, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
        goto LABEL_35;
      inited = InitPropVariantFromString(pwszText, &pvar);
      if ( inited >= 0 )
      {
        v18 = _LikeOpCompareValuesWorker(p_ppropvarDest, &pvar, a4, InputLocale, *((_DWORD *)this + 18));
        PropVariantClear(&pvar);
LABEL_18:
        if ( v18 )
          goto LABEL_30;
        if ( !a6
          || (!a7 || !(unsigned int)operator==(&propkey->fmtid, &PKEY_ItemNameDisplay.fmtid))
          && (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) != 0 )
        {
          v15 = a3->vt == 8;
          memset(&pvar, 0, sizeof(pvar));
          if ( !v15 && a3->vt != 31 )
          {
            v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
            p_pvar = &pvar;
            if ( v20 < 0 )
              p_pvar = a3;
            a3 = p_pvar;
          }
          v18 = _LikeOpCompareValuesWorker(p_ppropvarDest, a3, a4, InputLocale, *((_DWORD *)this + 18));
          PropVariantClear(&pvar);
        }
        if ( v18 )
        {
LABEL_30:
          if ( a9 )
            goto LABEL_34;
        }
        else if ( !a9 )
        {
LABEL_34:
          *a11 = v11;
          goto LABEL_35;
        }
        v11 = 1;
        goto LABEL_34;
      }
    }
    if ( inited >= 0 )
      goto LABEL_18;
  }
LABEL_35:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
