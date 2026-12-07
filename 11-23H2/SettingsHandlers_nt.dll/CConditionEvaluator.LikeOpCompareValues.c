/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z
 * Callers:
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        LCID Locale,
        int *a11)
{
  int v11; // ebx
  bool v14; // zf
  HRESULT inited; // edi
  HRESULT v16; // eax
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  LCID v19; // r13d
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v24; // [rsp+34h] [rbp-CCh]
  CConditionEvaluator *v25; // [rsp+38h] [rbp-C8h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  int *v27; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v25 = this;
  v24 = a4;
  v27 = a11;
  *a11 = 0;
  if ( !Locale )
  {
    Locale = CConditionEvaluator::_GetInputLocale(this);
  }
  v14 = propvarIn->vt == 8;
  inited = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v14
    || propvarIn->vt == 31
    || (v16 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu),
        propvarIn = &ppropvarDest,
        inited = v16,
        v16 >= 0) )
  {
    v17 = 0;
    if ( a6 && (a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)) )
    {
      if ( a8
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
             a8,
             propkey,
             &v23) >= 0 )
      {
        v18 = v23;
      }
      else
      {
        v18 = PDFF_ALWAYSKB;
        v23 = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
      {
        goto LABEL_36;
      }
      inited = InitPropVariantFromString(pwszText, &pvar);
      if ( inited >= 0 )
      {
        v19 = Locale;
        v17 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v24, Locale, *((_DWORD *)v25 + 18));
        PropVariantClear(&pvar);
LABEL_19:
        if ( v17 )
        {
          goto LABEL_31;
        }
        if ( !a6
          || (!a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay))
          && (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) != 0 )
        {
          v14 = a3->vt == 8;
          memset(&pvar, 0, sizeof(pvar));
          if ( !v14 && a3->vt != 31 )
          {
            v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
            p_pvar = &pvar;
            if ( v20 < 0 )
            {
              p_pvar = a3;
            }
            a3 = p_pvar;
          }
          v17 = _LikeOpCompareValuesWorker(propvarIn, a3, v24, v19, *((_DWORD *)v25 + 18));
          PropVariantClear(&pvar);
        }
        if ( v17 )
        {
LABEL_31:
          if ( a9 )
          {
            goto LABEL_35;
          }
        }
        else if ( !a9 )
        {
LABEL_35:
          *v27 = v11;
          goto LABEL_36;
        }
        v11 = 1;
        goto LABEL_35;
      }
    }
    if ( inited >= 0 )
    {
      v19 = Locale;
      goto LABEL_19;
    }
  }
LABEL_36:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
