/*
 * XREFs of Command_D0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Command_Initialize
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall Command_D0Entry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = a2;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(a1 + 16),
      4u,
      7u,
      0x10u,
      (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
      a1,
      *(_DWORD *)v6);
  }
  Command_Initialize(a1, a2, a3, a4);
  return 0LL;
}
