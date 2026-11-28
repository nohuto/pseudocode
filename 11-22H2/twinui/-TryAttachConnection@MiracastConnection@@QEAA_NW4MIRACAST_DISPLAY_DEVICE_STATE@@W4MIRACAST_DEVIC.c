/*
 * XREFs of ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180383410
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180383600 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803817AC (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180381D54 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x180383394 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qSDD @ 0x180383FA4 (WPP_SF_qSDD.c)
 */

char __fastcall MiracastConnection::TryAttachConnection(__int64 a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  char v7; // di
  int v8; // r8d
  PVOID *v9; // rcx
  int v10; // edx
  int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  v7 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v13 = v3;
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(*((_QWORD *)WPP_GLOBAL_Control + 12), 13, v8, a1, *(_QWORD *)(a1 + 80), a2, a3);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a3 <= 1 && a2 == 2 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
      WPP_SF_((__int64)v9[12], 0xEu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    v10 = 3;
LABEL_32:
    MiracastConnection::ChangeStateUnderLock(a1, v10, v8);
    goto LABEL_43;
  }
  if ( a3 == 2 )
  {
    if ( a2 == 1 )
    {
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
        WPP_SF_((__int64)v9[12], 0xFu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v10 = 1;
      goto LABEL_32;
    }
    if ( a2 == 3 )
    {
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
        WPP_SF_((__int64)v9[12], 0x10u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v10 = 5;
      goto LABEL_32;
    }
  }
  else if ( a3 > 1 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
      WPP_SF_((__int64)v9[12], 0x12u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
    MiracastConnection::TransitionToErrorStateUnderLock(a1, ConnectionErrorFromDeviceStatus);
    goto LABEL_43;
  }
  if ( !a2 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
      WPP_SF_((__int64)v9[12], 0x11u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    v10 = 4;
    goto LABEL_32;
  }
  if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 2u )
    WPP_SF_((__int64)v9[12], 0x13u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  v7 = 0;
LABEL_43:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v7;
}
