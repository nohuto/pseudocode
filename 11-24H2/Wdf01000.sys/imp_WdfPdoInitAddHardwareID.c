/*
 * XREFs of imp_WdfPdoInitAddHardwareID
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Add@FxCollectionInternal@@QEAAEPEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfPdoInitAddHardwareID(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _UNICODE_STRING *HardwareID)
{
  _FX_DRIVER_GLOBALS *v5; // rbx
  _FX_DRIVER_GLOBALS *v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  FX_POOL **v10; // rax
  unsigned int v11; // edi
  unsigned __int16 v12; // r9
  FxString *v13; // rax
  FX_POOL *v14; // r14
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v5 = DeviceInit->DriverGlobals;
  v6 = DeviceInit->DriverGlobals;
  if ( !HardwareID )
  {
    FxVerifierNullBugCheck(v6, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(v6, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateUnicodeString(v5, HardwareID);
    if ( (int)result >= 0 )
    {
      if ( DeviceInit->InitType == FxDeviceInitTypePdo )
      {
        v10 = FxObjectHandleAlloc2(v5, v8, 0x78uLL, v9, 0LL, 0, FxObjectTypeExternal);
        if ( v10 )
        {
          FxString::FxString((FxString *)v10, v5);
          v14 = (FX_POOL *)v13;
          if ( v13 )
          {
            v11 = FxString::Assign(v13, HardwareID);
            if ( (v11 & 0x80000000) == 0 )
            {
              v11 = !FxCollectionInternal::Add(&DeviceInit->Pdo.HardwareIDs, v5, v14) ? 0xC0000001 : 0;
            }
            (*(void (__fastcall **)(FX_POOL *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&v14->NonPagedLock.m_DbgFlagIsInitialized
                                                                      + 16LL))(
              v14,
              0LL,
              0LL,
              0LL);
            return v11;
          }
        }
        v11 = -1073741670;
        v12 = 60;
      }
      else
      {
        v11 = -1073741808;
        v12 = 59;
      }
      WPP_IFR_SF_D(v5, 2u, 0x12u, v12, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids, v11);
      return v11;
    }
  }
  return result;
}
