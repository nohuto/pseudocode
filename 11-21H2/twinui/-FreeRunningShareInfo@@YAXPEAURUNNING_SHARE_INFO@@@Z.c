/*
 * XREFs of ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18037A0CC
 * Callers:
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180379928 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x180379D30 (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ??1PreviousShareLink@@EEAA@XZ @ 0x18038E754 (--1PreviousShareLink@@EEAA@XZ.c)
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x18038EB54 (-CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z.c)
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038FF1C (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ??1ProgressTile@@EEAA@XZ @ 0x180393B8C (--1ProgressTile@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeRunningShareInfo(LPVOID *a1)
{
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[6]);
  memset_0(a1, 0, 0x48uLL);
}
