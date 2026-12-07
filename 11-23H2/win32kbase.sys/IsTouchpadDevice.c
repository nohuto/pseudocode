/*
 * XREFs of IsTouchpadDevice
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 * Callees:
 *     HMValidateHandleNoSecure
 */

bool __fastcall IsTouchpadDevice(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  return a1
      && (v1 = HMValidateHandleNoSecure(a1, 19)) != 0
      && (*(_DWORD *)(v1 + 200) & 0x80u) != 0
      && (v2 = *(_QWORD *)(v1 + 472)) != 0
      && *(_DWORD *)(v2 + 24) == 7;
}
