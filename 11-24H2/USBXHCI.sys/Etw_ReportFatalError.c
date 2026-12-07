/*
 * XREFs of Etw_ReportFatalError
 * Callers:
 *     Controller_ReportFatalErrorEx
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtDeviceFilterRemoveResourceRequirements
 *     Controller_WdfEvtPreprocessSetPowerIrp
 *     XilUsbDevice_QueryAttributesFromTrustlet
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pzquuqqqqqqsssxqqqxx_EtwWriteTransfer
 */

void __fastcall Etw_ReportFatalError(__int64 a1, __int64 a2, char a3, int a4, __int64 a5, __int64 a6)
{
  char v6; // bp
  __int64 v9; // rax

  v6 = a4;
  if ( a4 )
  {
    if ( a4 != 4159 )
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)a2,
             off_14006F2C0);
      if ( (*(_BYTE *)(a2 + 797) != 1 || (*(_DWORD *)(v9 + 28) & 0x10) == 0) && (unk_14006FF71 & 0x40) != 0 )
      {
        McTemplateK0pzquuqqqqqqsssxqqqxx_EtwWriteTransfer(
          a2 + 714,
          a2 + 709,
          a2 + 704,
          *(_QWORD *)(a2 + 8),
          (const wchar_t *)(a2 + 244),
          *(_DWORD *)(a2 + 644),
          *(_BYTE *)(a2 + 720),
          *(_BYTE *)(a2 + 721),
          *(_DWORD *)(a2 + 660),
          *(_WORD *)(a2 + 664),
          *(_WORD *)(a2 + 668),
          *(_WORD *)(a2 + 648),
          *(_WORD *)(a2 + 652),
          *(_BYTE *)(a2 + 656),
          (const char *)(a2 + 704),
          (const char *)(a2 + 709),
          (const char *)(a2 + 714),
          *(_QWORD *)(a2 + 728),
          *(_DWORD *)(a2 + 176),
          v6,
          a3,
          a5,
          a6);
      }
    }
  }
}
