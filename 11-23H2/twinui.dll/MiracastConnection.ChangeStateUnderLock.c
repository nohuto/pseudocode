/*
 * XREFs of ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callees:
 *     WPP_SF_qSDD
 */

int __fastcall MiracastConnection::ChangeStateUnderLock(__int64 a1, int a2, __int64 a3)
{
  PVOID *v5; // rax
  int v7; // [rsp+28h] [rbp-20h]

  v5 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v7 = *(_DWORD *)(a1 + 144);
    LODWORD(v5) = WPP_SF_qSDD(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Du, a3, a1, *(_QWORD *)(a1 + 80), v7, a2);
  }
  *(_DWORD *)(a1 + 144) = a2;
  return (int)v5;
}
