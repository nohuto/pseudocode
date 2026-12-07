/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 * Callers:
 *     _CFSTransfer::_IsAllowedRecycleBinOperation_::_1_::dtor$0
 *     _CFSTransfer::_IsOperationUnderSameSyncRoot_::_1_::dtor$3
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$4
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3
 *     GetAvailableDisplayInformationFromAdapterInfoList
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
