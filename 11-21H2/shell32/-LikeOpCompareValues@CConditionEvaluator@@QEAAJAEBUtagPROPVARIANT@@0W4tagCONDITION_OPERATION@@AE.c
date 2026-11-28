/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180258E18
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180164266 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18025BED8 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x1800471A8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180049424 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18025C73C (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18025DB10 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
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
  __int64 v18; // rax
  PROPDESC_FORMAT_FLAGS v19; // r8d
  int v20; // r14d
  __int64 v21; // rax
  HRESULT v22; // eax
  PROPVARIANT *p_pvar; // r9
  int v24; // r14d
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  InputLocale = a10;
  v12 = 0;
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
    if ( a6 )
    {
      if ( a7 || propkey->pid != 10 )
        goto LABEL_13;
      v18 = *(_QWORD *)&propkey->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&propkey->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v18 = *(_QWORD *)propkey->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( v18 )
      {
LABEL_13:
        if ( a8
          && (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
               a8,
               propkey,
               &v28) >= 0 )
        {
          v19 = v28;
        }
        else
        {
          v19 = PDFF_ALWAYSKB;
          v28 = 4;
        }
        inited = PSFormatForDisplay(propkey, a3, v19, pwszText, 0x400u);
        if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
          goto LABEL_40;
        inited = InitPropVariantFromString(pwszText, &pvar);
        if ( inited >= 0 )
        {
          v20 = _LikeOpCompareValuesWorker(propvarIn, &pvar, a4, InputLocale, *((_DWORD *)this + 18));
          PropVariantClear(&pvar);
LABEL_21:
          if ( v20 )
            goto LABEL_35;
          if ( a6 )
          {
            if ( a7 && propkey->pid == 10 )
            {
              v21 = *(_QWORD *)&propkey->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
              if ( *(_QWORD *)&propkey->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
                v21 = *(_QWORD *)propkey->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
              if ( !v21 )
                goto LABEL_37;
            }
            if ( (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) == 0 )
              goto LABEL_37;
          }
          v15 = a3->vt == 8;
          memset(&pvar, 0, sizeof(pvar));
          if ( !v15 && a3->vt != 31 )
          {
            v22 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
            p_pvar = &pvar;
            if ( v22 < 0 )
              p_pvar = a3;
            a3 = p_pvar;
          }
          v24 = _LikeOpCompareValuesWorker(propvarIn, a3, a4, InputLocale, *((_DWORD *)this + 18));
          PropVariantClear(&pvar);
          if ( v24 )
          {
LABEL_35:
            if ( a9 )
              goto LABEL_39;
          }
          else
          {
LABEL_37:
            if ( !a9 )
            {
LABEL_39:
              *a11 = v12;
              goto LABEL_40;
            }
          }
          v12 = 1;
          goto LABEL_39;
        }
      }
    }
    v20 = 0;
    if ( inited >= 0 )
      goto LABEL_21;
  }
LABEL_40:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
