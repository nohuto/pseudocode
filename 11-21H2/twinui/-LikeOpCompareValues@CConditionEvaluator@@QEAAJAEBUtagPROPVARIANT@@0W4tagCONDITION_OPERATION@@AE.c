/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180309680
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1803055B0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18030DB78 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800EC826 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180306FD8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180308B14 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18030E5B0 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18030EFBC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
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
        unsigned int a10,
        int *a11)
{
  unsigned int InputLocale; // r13d
  int v12; // ebx
  bool v15; // zf
  HRESULT inited; // edi
  HRESULT v17; // eax
  PROPDESC_FORMAT_FLAGS v18; // r8d
  int v19; // esi
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v22; // esi
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v25; // [rsp+34h] [rbp-CCh]
  CConditionEvaluator *v26; // [rsp+38h] [rbp-C8h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  int *v28; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  InputLocale = a10;
  v12 = 0;
  v26 = this;
  v25 = a4;
  v28 = a11;
  *a11 = 0;
  if ( !a10 )
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
  v15 = propvarIn->vt == 8;
  inited = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v15
    || propvarIn->vt == 31
    || (v17 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu),
        propvarIn = &ppropvarDest,
        inited = v17,
        v17 >= 0) )
  {
    if ( a6 && (a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)) )
    {
      if ( a8
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
             a8,
             propkey,
             &v24) >= 0 )
      {
        v18 = v24;
      }
      else
      {
        v18 = PDFF_ALWAYSKB;
        v24 = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
        goto LABEL_34;
      inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
      if ( inited >= 0 )
      {
        v19 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v25, InputLocale, *((_DWORD *)v26 + 18));
        PropVariantClear(&pvar);
LABEL_18:
        if ( v19 )
          goto LABEL_29;
        if ( a6
          && (a7 && (unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)
           || (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) == 0) )
        {
          goto LABEL_31;
        }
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
        v22 = _LikeOpCompareValuesWorker(propvarIn, a3, v25, InputLocale, *((_DWORD *)v26 + 18));
        PropVariantClear(&pvar);
        if ( !v22 )
        {
LABEL_31:
          if ( !a9 )
          {
LABEL_33:
            *v28 = v12;
            goto LABEL_34;
          }
        }
        else
        {
LABEL_29:
          if ( a9 )
            goto LABEL_33;
        }
        v12 = 1;
        goto LABEL_33;
      }
    }
    v19 = 0;
    if ( inited >= 0 )
      goto LABEL_18;
  }
LABEL_34:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
