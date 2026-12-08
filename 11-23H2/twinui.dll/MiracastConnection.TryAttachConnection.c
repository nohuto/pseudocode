/*
 * XREFs of ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z
 * Callees:
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z
 *     WPP_SF_
 *     WPP_SF_qSDD
 */

char __fastcall MiracastConnection::TryAttachConnection(__int64 a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  char v7; // di
  __int64 v8; // r8
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  int v10; // edx
  int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  v7 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v13 = v3;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_qSDD(WPP_GLOBAL_Control[2].Logger, 0xDu, v8, a1, *(_QWORD *)(a1 + 80), a2, a3);
    v9 = WPP_GLOBAL_Control;
  }
  if ( a3 <= 1 && a2 == 2 )
  {
    if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9[2].Flags[0] & 1) != 0 && v9[2].Level >= 4u )
    {
      WPP_SF_(v9[2].Logger, 0xEu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v10 = 3;
LABEL_32:
    MiracastConnection::ChangeStateUnderLock(a1, v10, v8);
    goto LABEL_43;
  }
  if ( a3 == 2 )
  {
    if ( a2 == 1 )
    {
      if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9[2].Flags[0] & 1) != 0 && v9[2].Level >= 4u )
      {
        WPP_SF_(v9[2].Logger, 0xFu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      v10 = 1;
      goto LABEL_32;
    }
    if ( a2 == 3 )
    {
      if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9[2].Flags[0] & 1) != 0 && v9[2].Level >= 4u )
      {
        WPP_SF_(v9[2].Logger, 0x10u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      v10 = 5;
      goto LABEL_32;
    }
  }
  else if ( a3 > 1 )
  {
    if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9[2].Flags[0] & 1) != 0 && v9[2].Level >= 4u )
    {
      WPP_SF_(v9[2].Logger, 0x12u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
    MiracastConnection::TransitionToErrorStateUnderLock(a1, ConnectionErrorFromDeviceStatus);
    goto LABEL_43;
  }
  if ( !a2 )
  {
    if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9[2].Flags[0] & 1) != 0 && v9[2].Level >= 4u )
    {
      WPP_SF_(v9[2].Logger, 0x11u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v10 = 4;
    goto LABEL_32;
  }
  if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9[2].Flags[0] & 1) != 0 && v9[2].Level >= 2u )
  {
    WPP_SF_(v9[2].Logger, 0x13u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v7 = 0;
LABEL_43:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v7;
}
