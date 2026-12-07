/*
 * XREFs of ?AssignName@WDFDEVICE_INIT@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     imp_WdfDeviceInitAssignName
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxDuplicateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU2@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall WDFDEVICE_INIT::AssignName(
        WDFDEVICE_INIT *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        const _UNICODE_STRING *Name)
{
  FxString *DeviceName; // rax
  FX_POOL **v7; // rax
  FxPoolTypeOrPoolFlags v9; // [rsp+40h] [rbp-18h] BYREF

  DeviceName = this->DeviceName;
  if ( DeviceName )
  {
    return FxDuplicateUnicodeString(DeviceName->m_Globals, Name, &DeviceName->m_UnicodeString);
  }
  *(_QWORD *)&v9.UsePoolType = 0LL;
  v9.u.PoolFlags = 64LL;
  v7 = FxObjectHandleAllocCommon(FxDriverGlobals, &v9, 0x78uLL, 0, 0LL, 0, FxObjectTypeExternal);
  if ( v7 )
  {
    FxString::FxString((FxString *)v7, FxDriverGlobals);
    this->DeviceName = DeviceName;
    if ( DeviceName )
    {
      this->Characteristics &= ~0x80u;
      return FxDuplicateUnicodeString(DeviceName->m_Globals, Name, &DeviceName->m_UnicodeString);
    }
  }
  else
  {
    this->DeviceName = 0LL;
  }
  WPP_IFR_SF_D(FxDriverGlobals, 2u, 0x12u, 0xAu, WPP_FxDeviceInit_cpp_Traceguids, 0xC000009A);
  return 3221225626LL;
}
