/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18045018C
 * Callers:
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x1804E47D4 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$4 @ 0x1804E47FA (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$4.c)
 *     _CFSTransfer::_IsAllowedRecycleBinOperation_::_1_::dtor$0 @ 0x180552282 (_CFSTransfer--_IsAllowedRecycleBinOperation_--_1_--dtor$0.c)
 *     _CFSTransfer::_IsOperationUnderSameSyncRoot_::_1_::dtor$3 @ 0x1805528A0 (_CFSTransfer--_IsOperationUnderSameSyncRoot_--_1_--dtor$3.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x1805E5D19 (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x1805E6E57 (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1806A1D00 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006CAE4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
