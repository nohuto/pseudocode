/*
 * XREFs of Controller_WdfEvtDeviceDisarmWakeFromS0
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

char __fastcall Controller_WdfEvtDeviceDisarmWakeFromS0(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbp
  bool v9; // zf
  unsigned int *v10; // rbx
  __int16 Ulong; // ax
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00653D8);
  v3 = 0;
  v4 = *(_QWORD *)(v2 + 8);
  if ( *(_BYTE *)(v4 + 601) )
  {
    LOBYTE(v2) = KeGetCurrentIrql();
    if ( (_BYTE)v2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v5,
          v6,
          v7,
          MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
          104,
          "Code Path Requires Passive Level");
      }
      LOBYTE(v2) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v2 )
      {
        __debugbreak();
      }
    }
  }
  v8 = *(_QWORD *)(v4 + 152);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = WPP_RECORDER_SF_q(
                   *(PVOID *)(v4 + 72),
                   4u,
                   4u,
                   0x5Au,
                   (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                   a1);
  }
  v9 = (*(_QWORD *)(v4 + 336) & 0x20000000LL) == 0;
  *(_BYTE *)(v4 + 468) = 0;
  if ( v9 && *(_DWORD *)(v8 + 16) )
  {
    do
    {
      RootHub_AcquireReadModifyWriteLock(v8, v3);
      v10 = (unsigned int *)(*(_QWORD *)(v8 + 40) + 16LL * v3);
      Ulong = XilRegister_ReadUlong(*(_QWORD *)(v4 + 88), v10);
      XilRegister_WriteUlong(*(_QWORD *)(v4 + 88), v10, Ulong & 0xC200);
      LOBYTE(v2) = RootHub_ReleaseReadModifyWriteLock(v8, v3++);
    }
    while ( v3 < *(_DWORD *)(v8 + 16) );
  }
  return v2;
}
