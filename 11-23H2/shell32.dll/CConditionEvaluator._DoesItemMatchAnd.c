/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SetEvalStateEx
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        LONG *a4,
        int *a5)
{
  int DoesItemMatchConditionWorker; // esi
  int v8; // r15d
  int v9; // r14d
  BOOL v10; // ebx
  int v11; // eax
  struct ICondition *v15; // [rsp+40h] [rbp-28h] BYREF
  struct IEnumUnknown *v16; // [rsp+48h] [rbp-20h] BYREF
  int v17; // [rsp+50h] [rbp-18h] BYREF
  int v18; // [rsp+54h] [rbp-14h] BYREF

  if ( a5 )
  {
    *a5 = 0;
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v16);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v8 = 0;
    v9 = 1;
    v10 = a5 != 0LL;
    while ( v9 != 2 || v10 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
      {
        goto LABEL_27;
      }
      if ( (int)SHNextObjectFromEnumUnknown(v16, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v15) < 0 )
      {
        goto LABEL_21;
      }
      v18 = 0;
      v17 = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v15,
                                       a3,
                                       (enum TRIBIT *)&v17,
                                       (int *)((unsigned __int64)&v18 & -(__int64)v10));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( v17 )
        {
          if ( v17 == 2 )
          {
            v9 = 2;
          }
          else
          {
            v10 = v10 && (v17 == 1 || v18);
          }
        }
        else
        {
          v8 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
    }
    if ( DoesItemMatchConditionWorker < 0 )
    {
      goto LABEL_27;
    }
LABEL_21:
    if ( v9 == 2 )
    {
      v11 = 2;
    }
    else
    {
      v11 = v8 == 0;
    }
    *a4 = v11;
    if ( a5 && v9 == 2 )
    {
      *a5 = v10;
    }
LABEL_27:
    SetEvalStateEx(a2, (__int64)L"ES", *a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
