/*
 * XREFs of ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180149294
 * Callers:
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator() @ 0x18014AC9C (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator().c)
 *     _lambda_43c6b5bfa981006333ce108effac4508_::operator() @ 0x180312024 (_lambda_43c6b5bfa981006333ce108effac4508_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180319F10 (-Run@-$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031ED40 (-Run@-$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031EDB0 (-Run@-$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803225F0 (-Run@-$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IInspectable>(CMarshaledInterface *this, void **a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2, 0);
}
