/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1803CFB08
 * Callers:
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x1801509F4 (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x180150A44 (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$1 @ 0x18045C612 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$1.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x18045C638 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CFSTransfer::_IsAllowedRecycleBinOperation_::_1_::dtor$0 @ 0x1804CBED6 (_CFSTransfer--_IsAllowedRecycleBinOperation_--_1_--dtor$0.c)
 *     _CFSTransfer::_IsOperationUnderSameSyncRoot_::_1_::dtor$3 @ 0x1804CC4F4 (_CFSTransfer--_IsOperationUnderSameSyncRoot_--_1_--dtor$3.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1805F0690 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
