/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801ED830
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801F0020 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E638C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801E7F30 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801EB024 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     GetLocaleFromCondition @ 0x18020E86C (GetLocaleFromCondition.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        const struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        int a7,
        int *a8,
        int *a9)
{
  int v12; // ebx
  __int64 v13; // r8
  unsigned int KeyboardLayout; // esi
  const struct _GUID *v15; // r8
  struct tagPROPVARIANT *p_pvar; // r8
  int v17; // r15d
  signed int v18; // r14d
  int *v19; // rax
  int v21; // [rsp+88h] [rbp-21h] BYREF
  signed int v22; // [rsp+8Ch] [rbp-1Dh] BYREF
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  void *v24; // [rsp+98h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-9h] BYREF

  v12 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v21);
  if ( v12 >= 0 )
  {
    if ( (int)GetLocaleFromCondition(a6, &v22, v13) >= 0 )
    {
      KeyboardLayout = v22;
    }
    else
    {
      KeyboardLayout = *((_DWORD *)this + 24);
      if ( !KeyboardLayout )
      {
        KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
        *((_DWORD *)this + 24) = KeyboardLayout;
      }
    }
    ((void (__fastcall *)(struct ICondition *, LPVOID *))a6->lpVtbl->GetValueType)(a6, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      p_pvar = &pvar;
      memset(&pvar, 0, sizeof(pvar));
LABEL_10:
      v12 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              p_pvar,
              a4,
              a5,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((struct IPropertyInfoProvider **)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v21,
              (LPCWSTR)pv,
              KeyboardLayout,
              a8,
              a9);
LABEL_26:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = a3;
      goto LABEL_10;
    }
    v12 = CMultipleValues_CreateInstance(a3, a4, v15, &v24);
    if ( v12 < 0 )
      goto LABEL_26;
    v12 = (*(__int64 (__fastcall **)(void *, signed int *))(*(_QWORD *)v24 + 96LL))(v24, &v22);
    if ( v12 < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      goto LABEL_26;
    }
    v17 = 0;
    v18 = 0;
    while ( 1 )
    {
      if ( v17 || v18 >= v22 )
        goto LABEL_25;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v24 + 88LL))(
              v24,
              (unsigned int)v18,
              &pvar);
      if ( v12 >= 0 )
        break;
LABEL_24:
      ++v18;
      if ( v12 < 0 )
        goto LABEL_25;
    }
    v19 = a9;
    if ( v18 )
      v19 = 0LL;
    v12 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            a2,
            &pvar,
            a4,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((struct IPropertyInfoProvider **)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v21,
            (LPCWSTR)pv,
            KeyboardLayout,
            a8,
            v19);
    if ( v12 < 0 )
    {
LABEL_23:
      PropVariantClear(&pvar);
      goto LABEL_24;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_22:
        v17 = 0;
        goto LABEL_23;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_22;
    }
    v17 = 1;
    goto LABEL_23;
  }
  return (unsigned int)v12;
}
