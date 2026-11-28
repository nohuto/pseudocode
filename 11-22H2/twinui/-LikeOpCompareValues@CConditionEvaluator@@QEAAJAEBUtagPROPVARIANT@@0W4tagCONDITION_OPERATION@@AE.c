/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180300710
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1802FBEC0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x180304DB8 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180112966 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x1802FDA78 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802FF704 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1803057F4 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180306200 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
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
  struct IPropertyInfoProvider *v24; // [rsp+38h] [rbp-C8h] BYREF
  CConditionEvaluator *v25; // [rsp+40h] [rbp-C0h]
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  int *v27; // [rsp+60h] [rbp-A0h]
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  InputLocale = a10;
  v24 = a8;
  v25 = this;
  v27 = a11;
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
    if ( a6 && (a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)) )
    {
      if ( v24
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, const struct _tagpropertykey *, struct IPropertyInfoProvider **))(*(_QWORD *)v24 + 24LL))(
             v24,
             propkey,
             &v24) >= 0 )
      {
        v19 = (int)v24;
      }
      else
      {
        v19 = PDFF_ALWAYSKB;
        LODWORD(v24) = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v19, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
        goto LABEL_35;
      inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
      if ( inited >= 0 )
      {
        v18 = _LikeOpCompareValuesWorker(p_ppropvarDest, &pvar, a4, InputLocale, *((_DWORD *)v25 + 18));
        PropVariantClear(&pvar);
LABEL_18:
        if ( v18 )
          goto LABEL_30;
        if ( !a6
          || (!a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay))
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
          v18 = _LikeOpCompareValuesWorker(p_ppropvarDest, a3, a4, InputLocale, *((_DWORD *)v25 + 18));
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
          *v27 = v11;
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
