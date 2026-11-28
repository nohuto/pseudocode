/*
 * XREFs of ??0CTaskConditionCombiner@@QEAA@XZ @ 0x1803C2F54
 * Callers:
 *     CTaskConditionCombiner_CreateInstance @ 0x1803DEAE0 (CTaskConditionCombiner_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = DPA_Create(3);
  return this;
}
