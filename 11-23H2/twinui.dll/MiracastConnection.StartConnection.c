/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z
 * Callees:
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z
 *     __security_check_cookie
 *     StartMiracastDisplayDeviceWithActivityId
 *     WPP_SF_qS
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this, unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v3; // esi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rax
  wchar_t *v8; // rcx
  CLSID v9; // xmm0
  unsigned int started; // eax
  int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-48h] BYREF
  CLSID v13; // [rsp+40h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-28h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v12 = v2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_qS(WPP_GLOBAL_Control[2].Logger, 0xCu, v5, this, *((_QWORD *)this + 10));
  }
  pclsid = GUID_NULL;
  if ( SHRegGetGUID(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
         L"MiracastFirstTimePairingCorrelationId",
         &pclsid) >= 0 )
  {
    SHRegSetString(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      L"MiracastFirstTimePairingCorrelationId",
      (BYTE *)&pszDefault);
  }
  v7 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v7 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
  }
  v8 = (wchar_t *)(*((_QWORD *)this + 10) + 30LL);
  if ( v7 )
  {
    v9 = pclsid;
  }
  else
  {
    v9 = 0LL;
  }
  v13 = v9;
  started = StartMiracastDisplayDeviceWithActivityId(v8, 2 * v3 + 2, v6, (__int128 *)&v13);
  if ( started > 2 )
  {
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
    MiracastConnection::TransitionToErrorStateUnderLock((__int64)this, ConnectionErrorFromDeviceStatus);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
