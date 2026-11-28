/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801F0020
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801F04D0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801ED830 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x1801F0968 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1801F0AD4 (SetEvalStateEx.c)
 *     DPA_InsertPtr @ 0x1801F1AD0 (DPA_InsertPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *p,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  DWORD pid; // eax
  int v12; // ebx
  bool v13; // zf
  int v14; // edi
  int v15; // r15d
  __int64 v16; // rcx
  unsigned int i; // edi
  int v18; // eax
  __int64 v19; // r8
  __int64 ulVal; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v24; // eax
  int v25; // [rsp+50h] [rbp-49h] BYREF
  int v26; // [rsp+54h] [rbp-45h] BYREF
  enum tagCONDITION_OPERATION v27; // [rsp+58h] [rbp-41h]
  unsigned int v28; // [rsp+5Ch] [rbp-3Dh] BYREF
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT propkey; // [rsp+80h] [rbp-19h] BYREF

  v27 = a4;
  pid = a3->pid;
  v12 = 0;
  switch ( pid )
  {
    case 6u:
      if ( *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_FullText.fmtid.Data1 )
        goto LABEL_46;
      v13 = *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_FullText.fmtid.Data4;
      break;
    case 5u:
      if ( *(_QWORD *)&a3->fmtid.Data1 != PKEY_ForceFullText )
        goto LABEL_46;
      v13 = *(_QWORD *)a3->fmtid.Data4 == 0xA3F7E012718CD6AEuLL;
      break;
    case 0xCu:
      if ( *(_QWORD *)&a3->fmtid.Data1 != PKEY_Generic_String )
        goto LABEL_46;
      v13 = *(_QWORD *)a3->fmtid.Data4 == 0x229B831ACD2A3782LL;
      break;
    default:
      if ( pid == 25
        && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1
        && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4
        && a2->vt == 19 )
      {
        ulVal = a2->ulVal;
        if ( (_DWORD)ulVal )
        {
          v21 = *((_QWORD *)this + 5);
          if ( v21 )
          {
            memset(&propkey, 0, sizeof(propkey));
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v21 + 48LL))(v21, ulVal, &v26);
            if ( v12 < 0 )
              return (unsigned int)v12;
            propkey.vt = 19;
            propkey.lVal = v26;
            goto LABEL_43;
          }
        }
      }
LABEL_46:
      v12 = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &propkey);
      if ( v12 < 0 )
        return (unsigned int)v12;
      if ( !propkey.vt )
      {
        *(_DWORD *)a7 = 0;
        v24 = SetEvalStateEx(p, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v24 >= 0 )
        {
          v12 = SetEvalStateEx(p, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( v12 >= 0 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, p) == -1 )
            {
              v12 = -2147024882;
            }
            else
            {
              v12 = 0;
              ((void (__fastcall *)(struct ICondition *))p->lpVtbl->AddRef)(p);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
        goto LABEL_44;
      }
LABEL_43:
      v12 = CConditionEvaluator::_EvaluateProperty(this, a2, &propkey, a3, v27, p, a6, &v26, a8);
      v22 = 2 - (unsigned int)(v26 != 0);
      *(_DWORD *)a7 = v22;
      SetEvalStateEx(p, L"ES", v22);
LABEL_44:
      PropVariantClear(&propkey);
      return (unsigned int)v12;
  }
  if ( !v13 )
    goto LABEL_46;
  v13 = *((_DWORD *)this + 17) == 0;
  v14 = 2;
  v25 = 2;
  if ( v13 )
  {
    v15 = 0;
    v12 = SetEvalStateEx(p, L"FTSearched", 2LL);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v12 = SetEvalStateEx(p, L"ES", 0LL);
    if ( v12 < 0 )
      return (unsigned int)v12;
  }
  else
  {
    GetEvalStateEx(p, L"FTSearched", &v25);
    v14 = v25;
    v15 = 0;
  }
  if ( v14 != 1 )
  {
    v16 = *((_QWORD *)this + 1);
    v25 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v28);
    for ( i = 0; v12 >= 0 && i < v28 && !v15; ++i )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
              *((_QWORD *)this + 1),
              i,
              &propkey);
      if ( v12 >= 0
        && PSGetPropertyDescription(
             (const PROPERTYKEY *const)&propkey,
             &GUID_078f91bd_29a2_440f_924e_46a291524520,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v26) >= 0 && (v26 & 1) != 0 )
        {
          v12 = PSGetCanonicalValue(*((_QWORD *)this + 1), &propkey, &pvar);
          if ( v12 >= 0 )
          {
            v18 = CConditionEvaluator::_EvaluateProperty(
                    this,
                    a2,
                    &pvar,
                    (const struct _tagpropertykey *)&propkey,
                    v27,
                    p,
                    0,
                    &v25,
                    0LL);
            v15 = v25;
            v12 = v18;
            if ( v18 < 0 )
            {
              if ( v18 != -2147024882 )
                v12 = 0;
            }
            else if ( v25 )
            {
              v19 = (unsigned int)(a6 != 0) + 1;
              *(_DWORD *)a7 = v19;
              SetEvalStateEx(p, L"ES", v19);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    SetEvalStateEx(p, L"FTSearched", 1LL);
  }
  return (unsigned int)v12;
}
