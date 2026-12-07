/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z
 *     GetStringFromReg
 *     LoadStringResource
 * Callees:
 *     __report_securityfailure
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8u);
}
