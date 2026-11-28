/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED1EC
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7864 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED050 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED1EC (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED3F8 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801EC724 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED050 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED1EC (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED3F8 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     GetEvalStateEx @ 0x1801F0968 (GetEvalStateEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v5; // ebx
  int DoesItemMatchConditionWorker; // edi
  enum TRIBIT *v11; // r9
  struct ICondition *v12; // rdx
  CConditionEvaluator *v13; // rcx
  int v14; // r8d
  int v15; // r8d
  int *v18; // [rsp+20h] [rbp-71h]
  int v19; // [rsp+50h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v20[2]; // [rsp+58h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-31h] BYREF
  struct _tagpropertykey v22; // [rsp+78h] [rbp-19h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  if ( *((_DWORD *)this + 17) && (int)GetEvalStateEx(a2, L"ES", &v19) >= 0 && v19 )
  {
    *(_DWORD *)a4 = v19;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(
                                   a2,
                                   &v19);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  switch ( v19 )
  {
    case 0:
      v18 = a5;
      v11 = a4;
      v12 = a2;
      v13 = this;
      if ( !a3 )
      {
        v14 = 0;
        return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v13, v12, v14, v11, v18);
      }
      v15 = a3;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v13, v12, v15, v11, v18);
    case 1:
      v18 = a5;
      v11 = a4;
      v12 = a2;
      v13 = this;
      if ( a3 )
      {
        v14 = a3;
        return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v13, v12, v14, v11, v18);
      }
      v15 = 0;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v13, v12, v15, v11, v18);
    case 2:
      DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, enum tagCONDITION_OPERATION *))a2->lpVtbl->GetSubConditions)(
                                       a2,
                                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                       v20);
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        LOBYTE(v5) = a3 == 0;
        DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                         this,
                                         *(struct ICondition **)v20,
                                         v5,
                                         a4,
                                         a5);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
      }
      break;
    case 3:
      if ( a5 )
        *a5 = 0;
      DoesItemMatchConditionWorker = SHGetComparisonInfo(a2, &v22, v20, &pvar);
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        DoesItemMatchConditionWorker = (*(__int64 (__fastcall **)(CConditionEvaluator *, PROPVARIANT *, struct _tagpropertykey *, _QWORD, struct ICondition *, int, enum TRIBIT *, int *))(*(_QWORD *)this + 16LL))(
                                         this,
                                         &pvar,
                                         &v22,
                                         (unsigned int)v20[0],
                                         a2,
                                         a3,
                                         a4,
                                         a5);
        PropVariantClear(&pvar);
      }
      break;
    default:
      DoesItemMatchConditionWorker = -2147024809;
      break;
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
