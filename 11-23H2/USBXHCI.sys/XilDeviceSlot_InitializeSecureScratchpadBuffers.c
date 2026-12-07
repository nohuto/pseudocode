/*
 * XREFs of XilDeviceSlot_InitializeSecureScratchpadBuffers
 * Callers:
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_D0EntryCleanupState
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall XilDeviceSlot_InitializeSecureScratchpadBuffers(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // r10
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v10[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(_QWORD *)(a1[9] + 8);
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 112);
  v11 = 0LL;
  v15 = 0;
  *(_DWORD *)v10 = 0;
  v12 = 0LL;
  v13 = v2;
  v14 = 25;
  v4 = SecureChannel_SendRequestSynchronously(v3, &v11, 40LL, v10, 4);
  if ( v4 >= 0 )
  {
    LOBYTE(v4) = v10[0];
    if ( *(int *)v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v1 + 72),
          2u,
          0xAu,
          0x16u,
          (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v5,
            v6,
            v7,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
            39,
            "IOCTL succeeded but DeviceSlotInitializeScratchpadBuffers failed in VTL-1 failed");
        }
      }
      LOBYTE(v4) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v4 )
      {
        __debugbreak();
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = WPP_RECORDER_SF_d(
                   *(PVOID *)(v1 + 72),
                   2u,
                   0xAu,
                   0x15u,
                   (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids,
                   v4);
  }
  return v4;
}
