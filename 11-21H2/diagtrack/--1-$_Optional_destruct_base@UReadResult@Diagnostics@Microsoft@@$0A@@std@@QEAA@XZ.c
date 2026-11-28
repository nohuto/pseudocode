/*
 * XREFs of ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180092ED4
 * Callers:
 *     ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18016AB80 (--1-$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _lambda_0c4e0d2ee39217d399c9f3021a736d80_::operator() @ 0x180197D24 (_lambda_0c4e0d2ee39217d399c9f3021a736d80_--operator().c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180198258 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802C5184 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092EF4 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  if ( *((_BYTE *)a1 + 136) )
    Microsoft::Diagnostics::ReadResult::~ReadResult(a1);
}
