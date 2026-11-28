/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED3F8
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED1EC (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EC7F8 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801ED1EC (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x1801F0AD4 (SetEvalStateEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rdi
  CConditionEvaluator *v9; // r12
  const struct _GUID *v10; // rdx
  int DoesItemMatchConditionWorker; // ebp
  int v12; // esi
  unsigned int v13; // ebx
  int *v14; // rax
  int v15; // eax
  struct IEnumUnknown *v17; // [rsp+30h] [rbp-48h] BYREF
  struct ICondition *v19; // [rsp+88h] [rbp+10h] BYREF

  v5 = a5;
  v9 = this;
  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v17);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v12 = 0;
    LODWORD(a5) = 2;
    v13 = 1;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_16;
      if ( (int)SHNextObjectFromEnumUnknown(v17, v10, (void **)&v19) < 0 )
      {
        v15 = (int)a5;
        goto LABEL_20;
      }
      if ( !v5 || *v5 )
        v14 = 0LL;
      else
        v14 = v5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       v9,
                                       v19,
                                       a3,
                                       (enum TRIBIT *)&a5,
                                       v14);
      if ( !(_DWORD)a5 )
        v12 = 1;
      ((void (*)(void))v19->lpVtbl->Release)();
      v15 = (int)a5;
      if ( (_DWORD)a5 == 1 )
        break;
      v9 = this;
    }
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_16:
      v13 = *(_DWORD *)a4;
      goto LABEL_17;
    }
LABEL_20:
    if ( v15 != 1 )
      v13 = v12 == 0 ? 2 : 0;
    *(_DWORD *)a4 = v13;
LABEL_17:
    SetEvalStateEx(a2, L"ES", v13);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
