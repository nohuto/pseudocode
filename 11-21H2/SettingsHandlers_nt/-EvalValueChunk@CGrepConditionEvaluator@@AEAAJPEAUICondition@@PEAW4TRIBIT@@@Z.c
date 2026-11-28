/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7BE8
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7470 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7864 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801EB2E8 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801EC724 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801EFE18 (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     SetEvalStateEx @ 0x1801F0AD4 (SetEvalStateEx.c)
 *     GetLocaleFromCondition @ 0x18020E86C (GetLocaleFromCondition.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // ebx
  DWORD pid; // eax
  GUID v8; // xmm0
  __int64 v9; // r8
  _QWORD *v10; // rsi
  int v11; // eax
  __int64 v12; // r8
  bool v13; // sf
  PROPVARIANT **v14; // rsi
  unsigned int KeyboardLayout; // ecx
  int v16; // edx
  int v17; // eax
  int v19; // [rsp+60h] [rbp-69h] BYREF
  tagCONDITION_OPERATION v20; // [rsp+64h] [rbp-65h] BYREF
  PROPVARIANT v21; // [rsp+68h] [rbp-61h] BYREF
  PROPVARIANT propvar2; // [rsp+80h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-31h] BYREF
  PROPERTYKEY ppropkey; // [rsp+B0h] [rbp-19h] BYREF
  struct _tagpropertykey v25; // [rsp+C8h] [rbp-1h] BYREF

  DoesItemMatchCondition = SHGetComparisonInfo(a2, &v25, &v20, &propvar2);
  if ( DoesItemMatchCondition >= 0 )
  {
    if ( *((_DWORD *)this + 36) )
    {
      v8 = (GUID)*((_OWORD *)this + 8);
      pid = *((_DWORD *)this + 38);
      ppropkey.pid = pid;
      ppropkey.fmtid = v8;
    }
    else
    {
      PSGetPropertyKeyFromName(*((PCWSTR *)this + 19), &ppropkey);
      pid = ppropkey.pid;
    }
    v9 = *(_QWORD *)v25.fmtid.Data4;
    if ( v25.pid == pid
      && *(_QWORD *)&v25.fmtid.Data1 == *(_QWORD *)&ppropkey.fmtid.Data1
      && *(_QWORD *)v25.fmtid.Data4 == *(_QWORD *)ppropkey.fmtid.Data4 )
    {
      v10 = (_QWORD *)((char *)this + 200);
      if ( *((_QWORD *)this + 25)
        || (DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 13) + 48LL))(
                                       *((_QWORD *)this + 13),
                                       (char *)this + 200,
                                       *(_QWORD *)v25.fmtid.Data4),
            DoesItemMatchCondition >= 0) )
      {
        if ( (int)PSGetCanonicalValue(*((_QWORD *)this + 1), &ppropkey, &v21) >= 0 && v21.vt )
        {
          v11 = PropVariantConcatenateAsVector(*v10, &v21, &pvar);
          DoesItemMatchCondition = v11;
          if ( v11 < 0 )
          {
            if ( v11 == -2147024809 )
              DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                                + 48LL))(
                                         *((_QWORD *)this + 1),
                                         &ppropkey,
                                         *v10);
          }
          else
          {
            DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 1) + 48LL))(
                                       *((_QWORD *)this + 1),
                                       &ppropkey,
                                       &pvar);
            PropVariantClear(&pvar);
          }
          PropVariantClear(&v21);
        }
        else
        {
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                            + 48LL))(
                                     *((_QWORD *)this + 1),
                                     &ppropkey,
                                     *v10);
        }
        v13 = DoesItemMatchCondition < 0;
LABEL_39:
        if ( !v13 )
          DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, a3, v12);
      }
    }
    else
    {
      if ( (v25.pid != 6
         || *(_QWORD *)&v25.fmtid.Data1 != *(_QWORD *)&PKEY_FullText.fmtid.Data1
         || *(_QWORD *)v25.fmtid.Data4 != *(_QWORD *)PKEY_FullText.fmtid.Data4)
        && (v25.pid != 5
         || *(_QWORD *)&v25.fmtid.Data1 != PKEY_ForceFullText
         || *(_QWORD *)v25.fmtid.Data4 != 0xA3F7E012718CD6AEuLL) )
      {
        goto LABEL_41;
      }
      v14 = (PROPVARIANT **)((char *)this + 200);
      if ( !*((_QWORD *)this + 25) )
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200,
                                   *(_QWORD *)v25.fmtid.Data4);
        if ( DoesItemMatchCondition < 0 )
          goto LABEL_41;
      }
      if ( (int)GetLocaleFromCondition(a2, &v19, v9) >= 0 )
      {
        KeyboardLayout = v19;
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
      v16 = *((_DWORD *)this + 6);
      v19 = 0;
      if ( v20 )
      {
        if ( (unsigned int)(v20 - 7) > 6 )
          v17 = _SimpleOpCompareValues(&propvar2, *v14, v20, 0, &v19);
        else
          v17 = CConditionEvaluator::LikeOpCompareValues(
                  this,
                  &propvar2,
                  *v14,
                  v20,
                  &v25,
                  v16,
                  0,
                  0LL,
                  0,
                  KeyboardLayout,
                  &v19);
        DoesItemMatchCondition = v17;
        if ( v17 < 0 || !v19 )
          goto LABEL_41;
        DoesItemMatchCondition = SetEvalStateEx(a2, L"ES", 1LL);
        v13 = DoesItemMatchCondition < 0;
        goto LABEL_39;
      }
      DoesItemMatchCondition = 1;
    }
LABEL_41:
    PropVariantClear(&propvar2);
  }
  return (unsigned int)DoesItemMatchCondition;
}
