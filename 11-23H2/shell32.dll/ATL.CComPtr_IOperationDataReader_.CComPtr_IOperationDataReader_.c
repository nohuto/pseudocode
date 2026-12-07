/*
 * XREFs of ??0?$CComPtr@UIOperationDataReader@@@ATL@@QEAA@PEAUIOperationDataReader@@@Z
 * Callers:
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<IOperationDataReader>::CComPtr<IOperationDataReader>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
