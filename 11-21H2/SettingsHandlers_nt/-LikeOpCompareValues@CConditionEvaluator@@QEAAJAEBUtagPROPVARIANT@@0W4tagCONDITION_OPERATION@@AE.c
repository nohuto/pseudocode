/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801EB2E8
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7BE8 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801E7F30 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E99C4 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180144AFC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801EEDFC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int KeyboardLayout; // r15d
  bool v16; // zf
  HRESULT inited; // esi
  HRESULT v18; // eax
  PROPDESC_FORMAT_FLAGS v19; // r8d
  int v20; // r14d
  HRESULT v21; // eax
  PROPVARIANT *p_pvar; // r10
  int v23; // r14d
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v26; // [rsp+34h] [rbp-CCh]
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  CConditionEvaluator *v28; // [rsp+40h] [rbp-C0h]
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  int *v30; // [rsp+60h] [rbp-A0h]
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  KeyboardLayout = a10;
  *a11 = 0;
  v26 = a4;
  v28 = this;
  v30 = a11;
  if ( !a10 )
  {
    KeyboardLayout = *((_DWORD *)this + 24);
    if ( !KeyboardLayout )
    {
      KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
      *((_DWORD *)this + 24) = KeyboardLayout;
    }
  }
  v16 = p_ppropvarDest->vt == 8;
  inited = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v16
    || p_ppropvarDest->vt == 31
    || (v18 = PropVariantChangeType(&ppropvarDest, p_ppropvarDest, 0, 0x1Fu),
        p_ppropvarDest = &ppropvarDest,
        inited = v18,
        v18 >= 0) )
  {
    if ( a6
      && (a7
       || propkey->pid != 10
       || *(_QWORD *)&propkey->fmtid.Data1 != *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1
       || *(_QWORD *)propkey->fmtid.Data4 != *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4) )
    {
      if ( a8
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, const struct _tagpropertykey *, int *))(*(_QWORD *)a8 + 24LL))(
             a8,
             propkey,
             &v25) >= 0 )
      {
        v19 = v25;
      }
      else
      {
        v19 = PDFF_ALWAYSKB;
        v25 = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v19, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
        goto LABEL_41;
      inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
      if ( inited >= 0 )
      {
        v20 = _LikeOpCompareValuesWorker(p_ppropvarDest, &pvar, v26, KeyboardLayout, *((_DWORD *)v28 + 18));
        PropVariantClear(&pvar);
LABEL_21:
        if ( v20 )
          goto LABEL_36;
        if ( a6 )
        {
          if ( a7
            && propkey->pid == 10
            && *(_QWORD *)&propkey->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1
            && *(_QWORD *)propkey->fmtid.Data4 == *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 )
          {
            goto LABEL_38;
          }
          v25 = 0;
          if ( PSGetPropertyDescription(propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1024LL, &v25);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          if ( (v25 & 0x400) == 0 )
            goto LABEL_38;
        }
        v16 = a3->vt == 8;
        memset(&pvar, 0, sizeof(pvar));
        if ( !v16 && a3->vt != 31 )
        {
          v21 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
          p_pvar = &pvar;
          if ( v21 < 0 )
            p_pvar = a3;
          a3 = p_pvar;
        }
        v23 = _LikeOpCompareValuesWorker(p_ppropvarDest, a3, v26, KeyboardLayout, *((_DWORD *)v28 + 18));
        PropVariantClear(&pvar);
        if ( !v23 )
        {
LABEL_38:
          if ( !a9 )
          {
LABEL_40:
            *v30 = v11;
            goto LABEL_41;
          }
        }
        else
        {
LABEL_36:
          if ( a9 )
            goto LABEL_40;
        }
        v11 = 1;
        goto LABEL_40;
      }
    }
    v20 = 0;
    if ( inited >= 0 )
      goto LABEL_21;
  }
LABEL_41:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
