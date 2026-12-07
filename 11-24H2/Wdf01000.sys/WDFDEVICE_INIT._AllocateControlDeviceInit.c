/*
 * XREFs of ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     imp_WdfControlDeviceInitAllocate
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ??0WDFDEVICE_INIT@@QEAA@PEAVFxDriver@@@Z
 *     ??_GWDFDEVICE_INIT@@QEAAPEAXI@Z
 *     ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

WDFDEVICE_INIT *__fastcall WDFDEVICE_INIT::_AllocateControlDeviceInit(
        FxDriver *Driver,
        const _UNICODE_STRING *SDDLString)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  void *v3; // rax
  FX_POOL **v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  WDFDEVICE_INIT *v10; // rbx
  FX_POOL **v11; // rax
  FxString *v12; // rax
  __m128i v14; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  m_Globals = Driver->m_Globals;
  v14.m128i_i64[0] = 0LL;
  v14.m128i_i64[1] = 64LL;
  v3 = retaddr;
  if ( !m_Globals->FxPoolTrackingOn )
  {
    v3 = 0LL;
  }
  v6 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v14, 0x3B0uLL, m_Globals->Tag, v3);
  if ( v6 )
  {
    WDFDEVICE_INIT::WDFDEVICE_INIT((WDFDEVICE_INIT *)v6, Driver);
    v10 = (WDFDEVICE_INIT *)v7;
    if ( v7 )
    {
      *(_DWORD *)(v7 + 56) |= 0x80u;
      *(_DWORD *)(v7 + 36) = 2;
      v11 = FxObjectHandleAlloc2(m_Globals, v8, 0x78uLL, v9, 0LL, 0, FxObjectTypeExternal);
      if ( v11 )
      {
        FxString::FxString((FxString *)v11, m_Globals);
      }
      else
      {
        v12 = 0LL;
      }
      v10->Security.Sddl = v12;
      if ( v12 )
      {
        if ( (int)FxString::Assign(v12, SDDLString) >= 0 )
        {
          return v10;
        }
      }
      else
      {
        WPP_IFR_SF_qd(m_Globals, 2u, 0x12u, 0xCu, (_GUID *)WPP_FxDeviceInit_cpp_Traceguids, Driver, -1073741670);
      }
      WDFDEVICE_INIT::`scalar deleting destructor'(v10);
      return 0LL;
    }
  }
  WPP_IFR_SF_q(m_Globals, 2u, 0x12u, 0xBu, (_GUID *)WPP_FxDeviceInit_cpp_Traceguids, Driver);
  return 0LL;
}
