/*
 * XREFs of imp_WdfPdoInitAddCompatibleID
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
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfPdoInitAddCompatibleID(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _UNICODE_STRING *CompatibleID)
{
  _FX_DRIVER_GLOBALS *v5; // rbx
  _FX_DRIVER_GLOBALS *v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  FX_POOL **v10; // rax
  FxString *v11; // rax
  FX_POOL *v12; // r14
  signed int v13; // edi
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v5 = DeviceInit->DriverGlobals;
  v6 = DeviceInit->DriverGlobals;
  if ( !CompatibleID )
  {
    FxVerifierNullBugCheck(v6, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(v6, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateUnicodeString(v5, CompatibleID);
    if ( (int)result >= 0 )
    {
      if ( DeviceInit->InitType == FxDeviceInitTypePdo )
      {
        v10 = FxObjectHandleAlloc2(v5, v8, 0x78uLL, v9, 0LL, 0, FxObjectTypeExternal);
        if ( !v10 || (FxString::FxString((FxString *)v10, v5), (v12 = (FX_POOL *)v11) == 0LL) )
        {
          WPP_IFR_SF_(v5, 2u, 0x12u, 0x3Eu, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids);
          return 3221225626LL;
        }
        v13 = FxString::Assign(v11, CompatibleID);
        if ( v13 >= 0 )
        {
          v13 = !FxCollectionInternal::Add(&DeviceInit->Pdo.CompatibleIDs, v5, v12) ? 0xC0000001 : 0;
        }
        (*(void (__fastcall **)(FX_POOL *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&v12->NonPagedLock.m_DbgFlagIsInitialized
                                                                  + 16LL))(
          v12,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v13 = -1073741808;
        WPP_IFR_SF_D(v5, 2u, 0x12u, 0x3Du, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids, 0xC0000010);
      }
      return (unsigned int)v13;
    }
  }
  return result;
}
