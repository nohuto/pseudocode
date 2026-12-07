/*
 * XREFs of Controller_WdfEvtDeviceArmWakeFromS0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_WdfEvtDeviceArmWakeFromS0(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  unsigned int *v8; // rbp
  __int16 Ulong; // ax
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v2 = 0;
  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( *(_BYTE *)(v3 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v5,
        v6,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        51,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v7 = *(_QWORD *)(v3 + 152);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v3 + 72), 4u, 4u, 0x59u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a1);
  }
  *(_BYTE *)(v3 + 468) = 1;
  if ( *(_DWORD *)(v7 + 16) )
  {
    do
    {
      if ( (*(_DWORD *)(120LL * v2 + *(_QWORD *)(v7 + 48) + 64) & 2) == 0 )
      {
        RootHub_AcquireReadModifyWriteLock(v7, v2);
        v8 = (unsigned int *)(*(_QWORD *)(v7 + 40) + 16LL * v2);
        Ulong = XilRegister_ReadUlong(*(_QWORD *)(v3 + 88), v8);
        XilRegister_WriteUlong(*(_QWORD *)(v3 + 88), v8, Ulong & 0xC200 | 0xE000000);
        RootHub_ReleaseReadModifyWriteLock(v7, v2);
      }
      ++v2;
    }
    while ( v2 < *(_DWORD *)(v7 + 16) );
  }
  return 0LL;
}
