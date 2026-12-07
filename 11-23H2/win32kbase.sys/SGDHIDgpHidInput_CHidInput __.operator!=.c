/*
 * XREFs of ??9?$SGDHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 * Callers:
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     ?W32kBaseInputEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     CHidInput_Destroy
 * Callees:
 *     <none>
 */

bool __fastcall SGDHIDgpHidInput<CHidInput *>::operator!=(__int64 a1, _QWORD *a2)
{
  return *(_QWORD *)(SGDGetUserSessionState(a1) + 16840) != *a2;
}
