/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180165B48
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aab4d01c120961147de3671397991d49___::Run_::_1_::dtor$0 @ 0x18016F886 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aab4d01c120961147de3671397991d49___--Run_-.c)
 *     _Microsoft::WRL::Details::Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback_________::_1_::dtor$0 @ 0x180328582 (_Microsoft--WRL--Details--Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(a1);
}
