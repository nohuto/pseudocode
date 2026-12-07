/*
 * XREFs of W32GetCurrentThread
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ChangeAcquireResourceType
 *     EngUpdateDeviceSurface
 *     HmgAllocateDcAttr
 *     HmgAllocFast
 *     HmgFreeDcAttrFastOpt
 *     HmgSetOwner
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCrit
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 W32GetCurrentThread()
{
  return W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
}
