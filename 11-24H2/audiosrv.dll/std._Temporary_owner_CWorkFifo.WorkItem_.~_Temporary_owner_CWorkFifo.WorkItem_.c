/*
 * XREFs of ??1?$_Temporary_owner@VWorkItem@CWorkFifo@@@std@@QEAA@XZ
 * Callers:
 *     ??$?0VWorkItem@CWorkFifo@@$0A@@?$shared_ptr@VWorkItem@CWorkFifo@@@std@@QEAA@PEAVWorkItem@CWorkFifo@@@Z
 * Callees:
 *     ??_GWorkItem@CWorkFifo@@QEAAPEAXI@Z
 */

CWorkFifo::WorkItem *__fastcall std::_Temporary_owner<CWorkFifo::WorkItem>::~_Temporary_owner<CWorkFifo::WorkItem>(
        CWorkFifo::WorkItem **a1)
{
  CWorkFifo::WorkItem *v1; // rcx
  CWorkFifo::WorkItem *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CWorkFifo::WorkItem::`scalar deleting destructor'(v1);
  }
  return result;
}
