/*
 * XREFs of ??1CTaskConditionCombiner@@MEAA@XZ
 * Callers:
 *     ??_ECTaskConditionCombiner@@MEAAPEAXI@Z
 * Callees:
 *     DPA_DestroyCallback
 */

void __fastcall CTaskConditionCombiner::~CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  v2 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<ITaskCondition>, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
