/*
 * XREFs of USBPORT_Check_DCA_Enabled @ 0x1C003D210
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C00379B0 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0037EF0 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003D63C (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C003F024 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C003F450 (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003F514 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_DCA_KeyEnabled @ 0x1C003D2A8 (USBPORT_DCA_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_DCA_Enabled(__int64 a1)
{
  int *v1; // rbx
  char v2; // al
  int v3; // ecx
  unsigned int v4; // ecx
  char result; // al

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = USBPORT_DCA_KeyEnabled();
  v3 = v1[332];
  if ( v2 )
  {
    v4 = v3 | 0x10000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFEFFFF;
    result = 0;
  }
  v1[332] = v4;
  return result;
}
