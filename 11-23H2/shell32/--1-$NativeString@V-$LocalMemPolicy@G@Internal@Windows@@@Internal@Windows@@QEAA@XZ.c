/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18044F96C
 * Callers:
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x1804E4144 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$4 @ 0x1804E416A (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$4.c)
 *     _CFSTransfer::_IsAllowedRecycleBinOperation_::_1_::dtor$0 @ 0x1805519A2 (_CFSTransfer--_IsAllowedRecycleBinOperation_--_1_--dtor$0.c)
 *     _CFSTransfer::_IsOperationUnderSameSyncRoot_::_1_::dtor$3 @ 0x180551FC0 (_CFSTransfer--_IsOperationUnderSameSyncRoot_--_1_--dtor$3.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x1805E5319 (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x1805E6457 (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1806A12C0 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006D504 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
