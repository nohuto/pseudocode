/*
 * XREFs of ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     DxgkStatusChangeNotify
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8[2]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v9; // [rsp+68h] [rbp-10h]

  v8[0] = a2;
  v8[1] = 0;
  v9 = *a1;
  v3 = DxgkStatusChangeNotify(v8, a2, a3);
  if ( v3 < 0 )
  {
    LOBYTE(v3) = WdLogSingleEntry1(1LL, 1553LL);
    if ( bTracingEnabled )
    {
      LOBYTE(v3) = BYTE3(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        LOBYTE(v3) = McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                       v5,
                       v4,
                       v6,
                       0LL,
                       2,
                       -1,
                       L"NT_SUCCESS(_Status)",
                       17,
                       0,
                       0,
                       0,
                       0);
      }
    }
  }
  return v3;
}
