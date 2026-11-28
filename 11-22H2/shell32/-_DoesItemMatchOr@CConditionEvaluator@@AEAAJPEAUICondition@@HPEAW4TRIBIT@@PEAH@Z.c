/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DED4
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC58 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802565C4 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC58 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x1802A6A54 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  CConditionEvaluator *v7; // r15
  int DoesItemMatchConditionWorker; // r14d
  int v9; // edi
  int v10; // ebx
  int *v11; // rax
  int v12; // eax
  struct ICondition *v16; // [rsp+40h] [rbp-28h] BYREF
  struct IEnumUnknown *v17; // [rsp+48h] [rbp-20h] BYREF
  int v18; // [rsp+50h] [rbp-18h] BYREF

  v7 = this;
  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v17);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v9 = 0;
    v18 = 2;
    v10 = 1;
    while ( DoesItemMatchConditionWorker >= 0 )
    {
      if ( (int)SHNextObjectFromEnumUnknown(v17, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v16) < 0 )
      {
        v12 = v18;
LABEL_18:
        if ( v12 != 1 )
          v10 = v9 == 0 ? 2 : 0;
        *(_DWORD *)a4 = v10;
        break;
      }
      if ( !a5 || *a5 )
        v11 = 0LL;
      else
        v11 = a5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       v7,
                                       v16,
                                       a3,
                                       (enum TRIBIT *)&v18,
                                       v11);
      if ( !v18 )
        v9 = 1;
      ((void (*)(void))v16->lpVtbl->Release)();
      v12 = v18;
      if ( v18 == 1 )
      {
        if ( DoesItemMatchConditionWorker < 0 )
          break;
        goto LABEL_18;
      }
      v7 = this;
    }
    SetEvalStateEx(a2, L"ES", *(unsigned int *)a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
