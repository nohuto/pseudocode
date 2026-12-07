/*
 * XREFs of ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 * Callers:
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     NtUserCreateWindowEx
 *     NtUserGetMenuItemRect
 *     NtUserThunkedMenuInfo
 *     NtUserThunkedMenuItemInfo
 *     NtUserTrackPopupMenuEx
 *     xxxRealDefWindowProc
 * Callees:
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(_QWORD *a1)
{
  SmartObjStackRefBase<tagMENU>::Init(a1, 0LL);
  a1[2] = 0LL;
  return a1;
}
