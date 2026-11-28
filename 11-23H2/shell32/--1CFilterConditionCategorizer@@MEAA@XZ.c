/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802D75C8
 * Callers:
 *     _CTypeListCategorizer::CTypeListCategorizer_::_1_::dtor$0 @ 0x1802D71E5 (_CTypeListCategorizer--CTypeListCategorizer_--_1_--dtor$0.c)
 *     ??_GCFilterConditionCategorizer@@MEAAPEAXI@Z @ 0x1802D7730 (--_GCFilterConditionCategorizer@@MEAAPEAXI@Z.c)
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x1802D77F0 (--_ECTypeListCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

void __fastcall CFilterConditionCategorizer::~CFilterConditionCategorizer(
        CFilterConditionCategorizer *this,
        __int64 a2)
{
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v3 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, a2);
}
