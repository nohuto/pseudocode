/*
 * XREFs of ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x180383740
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x180380FF8 (--$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePrintContract(CDevicesFlow *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CDevicesFlow::_InitializeContract<PrintFlow>(this, (__int64 **)this + 30, a3, a4, (HANDLE *)this + 28);
}
