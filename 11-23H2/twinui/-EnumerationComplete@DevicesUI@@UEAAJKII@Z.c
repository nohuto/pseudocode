/*
 * XREFs of ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180434DE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180437EC8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18043AC24 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::EnumerationComplete(CCollapsibleDeviceList **this, __int64 a2, int a3, int a4)
{
  unsigned int v7; // edi

  CCollapsibleDeviceList::NotifyEnumerationComplete(this[1]);
  if ( *((_DWORD *)this + 4) == 1 )
  {
    v7 = a3 + a4;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_PrintTargetsEnum_Stop,
        v7);
    if ( v7 )
      *((_BYTE *)this - 108) = 0;
  }
  *((_BYTE *)this[31] + 12) = 1;
  *((_DWORD *)this[31] + 2) = a4;
  *((_DWORD *)this[31] + 1) = a3;
  DevicesUI::_SyncUIToState((DevicesUI *)(this - 55));
  return 0LL;
}
