/*
 * XREFs of ??1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ @ 0x180329944
 * Callers:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x180329480 (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180167B70 (-InternalRelease@-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CUpdateFilesAsyncVectorViewResult::~CUpdateFilesAsyncVectorViewResult(
        CUpdateFilesAsyncVectorViewResult *this)
{
  Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 6);
  CTSimpleArray<CMarshaledInterface,4294967294,CTPolicyCoTaskMem<CMarshaledInterface>,CSimpleArrayStandardCompareHelper<CMarshaledInterface>,CSimpleArrayStandardMergeHelper<CMarshaledInterface>>::RemoveAll((char *)this + 16);
}
