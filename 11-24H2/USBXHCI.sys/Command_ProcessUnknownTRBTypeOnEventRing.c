/*
 * XREFs of Command_ProcessUnknownTRBTypeOnEventRing
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     XilCommand_GetCommandRingBufferLogicalAddress
 */

void __fastcall Command_ProcessUnknownTRBTypeOnEventRing(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r11
  __int64 v3; // r8
  __int64 v4; // rbx
  unsigned int v5; // edx
  int v6; // r10d
  __int64 CommandRingBufferLogicalAddress; // rax
  unsigned int v8; // r9d
  __int64 v9; // rax

  v2 = a2;
  v3 = a1;
  if ( *(_DWORD *)(a1 + 40) != *(_DWORD *)(a1 + 44) )
  {
    v4 = *a2;
    v5 = 0;
    v6 = 0;
    if ( v4 )
    {
      CommandRingBufferLogicalAddress = XilCommand_GetCommandRingBufferLogicalAddress(a1, 0LL, a1);
      if ( v4 == 16LL * v8 + CommandRingBufferLogicalAddress )
      {
        v6 = 1;
      }
    }
    v9 = *(_QWORD *)(v3 + 8);
    if ( *(_DWORD *)(v9 + 644) == 1 )
    {
      v5 = *(unsigned __int16 *)(v9 + 652) | (*(unsigned __int16 *)(v9 + 648) << 16);
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v5,
      v6 | (*((_DWORD *)v2 + 3) >> 2) & 0x3F00,
      (__int64)"Unexpected event received with command pending");
  }
}
