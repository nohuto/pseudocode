/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180387840
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803879A0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801B2B4C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x18034C2A8 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180386834 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x180387E78 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qS @ 0x180388A08 (WPP_SF_qS.c)
 *     StartMiracastDisplayDeviceWithActivityId @ 0x1803FAD60 (StartMiracastDisplayDeviceWithActivityId.c)
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // r8d
  __int64 v4; // rax
  wchar_t *v5; // rcx
  CLSID v6; // xmm0
  unsigned int started; // eax
  unsigned int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp-48h] BYREF
  CLSID v10; // [rsp+40h] [rbp-38h]
  CLSID pclsid; // [rsp+50h] [rbp-28h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v9 = v1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 12), 12, v3, (_DWORD)this, *((_QWORD *)this + 10));
  }
  pclsid = GUID_NULL;
  if ( SHRegGetGUID(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
         (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
         &pclsid) >= 0 )
    SHRegSetString(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
      (BYTE *)&pszDefault);
  v4 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v5 = (wchar_t *)(*((_QWORD *)this + 10) + 30LL);
  if ( v4 )
    v6 = pclsid;
  else
    v6 = 0LL;
  v10 = v6;
  started = StartMiracastDisplayDeviceWithActivityId(v5);
  if ( started > 2 )
  {
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
