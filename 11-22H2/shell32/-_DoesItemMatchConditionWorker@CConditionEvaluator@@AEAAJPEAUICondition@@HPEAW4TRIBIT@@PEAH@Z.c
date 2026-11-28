/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC58
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801A18EA (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DAA8 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC58 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DED4 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetEvalStateEx @ 0x1801A33AA (GetEvalStateEx.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DAA8 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC58 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DE00 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DED4 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v5; // edi
  int DoesItemMatchConditionWorker; // ebx
  enum TRIBIT *v12; // r9
  struct ICondition *v13; // rdx
  CConditionEvaluator *v14; // rcx
  int v15; // r8d
  int v16; // r8d
  int *v18; // [rsp+20h] [rbp-68h]
  struct ICondition *v19; // [rsp+30h] [rbp-58h] BYREF
  LONG v20; // [rsp+38h] [rbp-50h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  if ( *((_DWORD *)this + 17) && (int)GetEvalStateEx(a2, (__int64)L"ES", &v20) >= 0 && v20 )
  {
    *(_DWORD *)a4 = v20;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, LONG *))a2->lpVtbl->GetConditionType)(
                                   a2,
                                   &v20);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  if ( !v20 )
  {
    v18 = a5;
    v12 = a4;
    v13 = a2;
    v14 = this;
    if ( !a3 )
    {
      v15 = 0;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v14, v13, v15, v12, v18);
    }
    v16 = a3;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v14, v13, v16, v12, v18);
  }
  if ( v20 == 1 )
  {
    v18 = a5;
    v12 = a4;
    v13 = a2;
    v14 = this;
    if ( a3 )
    {
      v15 = a3;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v14, v13, v15, v12, v18);
    }
    v16 = 0;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v14, v13, v16, v12, v18);
  }
  if ( v20 != 2 )
  {
    if ( v20 != 3 )
      return (unsigned int)-2147024809;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchLeafCondition(this, a2, a3, a4, a5);
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   &v19);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    LOBYTE(v5) = a3 == 0;
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(this, v19, v5, a4, a5);
    ((void (__fastcall *)(struct ICondition *))v19->lpVtbl->Release)(v19);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
