/*
 * XREFs of ??1?$queue@UpositioningOperationInfo@@V?$deque@UpositioningOperationInfo@@V?$allocator@UpositioningOperationInfo@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _FullScreenPositioner::FullScreenPositioner_::_1_::dtor$8
 * Callees:
 *     ??1?$deque@UpositioningOperationInfo@@V?$allocator@UpositioningOperationInfo@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::queue<positioningOperationInfo>::~queue<positioningOperationInfo,std::deque<positioningOperationInfo>>(
        __int64 a1)
{
  std::deque<positioningOperationInfo>::~deque<positioningOperationInfo>(a1);
}
