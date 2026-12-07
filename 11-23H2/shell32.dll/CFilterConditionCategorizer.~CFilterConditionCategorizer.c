/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ
 * Callers:
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z
 *     ??_GCFilterConditionCategorizer@@MEAAPEAXI@Z
 *     _CTypeListCategorizer::CTypeListCategorizer_::_1_::dtor$0
 * Callees:
 *     ??1CBaseCategorizer@@MEAA@XZ
 *     DPA_DestroyCallback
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
