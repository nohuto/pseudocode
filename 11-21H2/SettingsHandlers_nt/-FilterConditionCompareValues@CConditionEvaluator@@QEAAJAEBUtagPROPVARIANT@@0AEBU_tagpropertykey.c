/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801E7F30
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801ED830 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801EB2E8 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801ECAC8 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801EFE18 (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::FilterConditionCompareValues(
        CConditionEvaluator *a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        enum tagCONDITION_OPERATION a5,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        __int64 a10,
        int a11,
        LPCWSTR pszStr1,
        unsigned int a13,
        int *a14,
        _DWORD *a15)
{
  enum tagCONDITION_OPERATION v15; // esi
  HRESULT v19; // edi
  BOOL v21; // edx
  int v22; // ecx
  BOOL v23; // eax
  int v24; // ebx
  int *v25; // r12
  _DWORD *v26; // r12
  __int64 v27; // r13
  PKA_FLAGS v28; // ebx
  void *ppv; // [rsp+60h] [rbp-10h] BYREF
  void *v31; // [rsp+68h] [rbp-8h] BYREF

  v15 = a5;
  if ( a5 == COP_IMPLICIT )
    return 1;
  if ( (unsigned int)(a5 - 7) <= 6 )
    return (unsigned int)CConditionEvaluator::LikeOpCompareValues(a1, a2, a3, a5, a4, a6, a7, a8, a9, a13, a14);
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
    return (unsigned int)SortKeyCompareValues(a2, a3, v15, a9, a14);
  if ( a11 )
  {
    if ( a2->vt != a3->vt || a2->vt != 19 )
      goto LABEL_18;
    v21 = 0;
    v22 = a2->lVal & a3->lVal;
    v23 = v22 != 0;
    if ( a11 != 3 )
    {
      LOBYTE(v21) = v22 == a2->lVal;
      v23 = v21;
    }
    if ( v23 )
    {
      if ( a9 )
      {
LABEL_16:
        v24 = 0;
LABEL_17:
        v19 = 0;
        *a14 = v24;
        return (unsigned int)v19;
      }
    }
    else
    {
LABEL_18:
      if ( !a9 )
        goto LABEL_16;
    }
    v24 = 1;
    goto LABEL_17;
  }
  v25 = a14;
  v19 = _SimpleOpCompareValues(a2, a3, v15, a9, a14);
  if ( v19 >= 0 && !*v25 )
  {
    v26 = a15;
    if ( a15 )
    {
      v27 = a10;
      if ( a10 )
      {
        a5 = COP_IMPLICIT;
        if ( PSGetPropertyDescription(a4, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, enum tagCONDITION_OPERATION *))(*(_QWORD *)ppv + 64LL))(
            ppv,
            2LL,
            &a5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( (a5 & 2) == 0 )
        {
          v28 = PKA_APPEND;
          if ( a9 )
          {
            if ( v15 != COP_NOTEQUAL )
              return (unsigned int)v19;
          }
          else if ( v15 != COP_EQUAL )
          {
            return (unsigned int)v19;
          }
          a5 = COP_IMPLICIT;
          if ( PSGetPropertyDescription(a4, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, __int64, enum tagCONDITION_OPERATION *))(*(_QWORD *)ppv + 64LL))(
              ppv,
              1LL,
              &a5);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          if ( (a5 & 1) == 0 || !a2->vt )
            v28 = PKA_SET;
          v19 = PSCreateSimplePropertyChange(v28, a4, a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &v31);
          if ( v19 >= 0 )
          {
            v19 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v27 + 48LL))(v27, v31);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
          }
          *v26 = v19 >= 0;
        }
      }
    }
  }
  return (unsigned int)v19;
}
