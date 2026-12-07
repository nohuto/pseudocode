/*
 * XREFs of ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 * Callers:
 *     ?CreateIsochUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@KPEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     imp_WdfCollectionCreate
 *     imp_WdfDpcCreate
 *     imp_WdfLookasideListCreate
 *     imp_WdfObjectCreate
 *     imp_WdfRegistryCreateKey
 *     imp_WdfRegistryOpenKey
 *     imp_WdfSpinLockCreate
 *     imp_WdfStringCreate
 *     imp_WdfTimerCreate
 *     imp_WdfWaitLockCreate
 * Callees:
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qddd
 */

__int64 __fastcall FxValidateObjectAttributesForParentHandle(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        char Flags)
{
  if ( !Attributes )
  {
    if ( (Flags & 0x18) != 0 )
    {
      WPP_IFR_SF_D(FxDriverGlobals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids, 0xC0200212);
    }
    return 3223323154LL;
  }
  if ( Attributes->Size == 56 )
  {
    if ( Attributes->ParentObject )
    {
      return 0LL;
    }
    if ( (Flags & 0x18) != 0 )
    {
      WPP_IFR_SF_qd(
        FxDriverGlobals,
        2u,
        0x12u,
        0xCu,
        (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids,
        Attributes,
        -1071644142);
    }
    return 3223323154LL;
  }
  WPP_IFR_SF_qddd(
    FxDriverGlobals,
    (unsigned __int8)Attributes,
    6u,
    0xBu,
    (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids,
    Attributes,
    56,
    Attributes->Size,
    -1073741820);
  return 3221225476LL;
}
