/*
 * XREFs of ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 * Callees:
 *     McTemplateU0qz_EventWriteTransfer
 */

void __fastcall DevicesUI::_PrintHandleDeviceTileClickEvent(
        DevicesUI *this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        DWORD a4,
        const wchar_t *a5)
{
  DWORD CurrentProcessId; // eax
  __int64 v6; // rcx
  DWORD pSessionId; // [rsp+48h] [rbp+20h] BYREF

  pSessionId = a4;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0qz_EventWriteTransfer(v6, &ConnectCharm_Print_Start, pSessionId, a5 + 8);
    }
  }
}
