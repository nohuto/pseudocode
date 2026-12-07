/*
 * XREFs of Controller_WdfEvtDeviceArmWakeFromS0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Register_WriteSecureMmio
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Controller_WdfEvtDeviceArmWakeFromS0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  unsigned int v4; // ebp
  __int64 v5; // r15
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int *v9; // r14
  __int16 Ulong; // ax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  char v14; // bl
  signed __int32 v16[8]; // [rsp+0h] [rbp-58h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2C0)
                 + 8);
  if ( *(_BYTE *)(v2 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      3556LL);
  }
  v3 = *(_QWORD *)(v2 + 152);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 4u, 4u, 0x64u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, a1);
  }
  v4 = 0;
  for ( *(_BYTE *)(v2 + 868) = 1; v4 < *(_DWORD *)(v3 + 16); ++v4 )
  {
    v5 = 120LL * v4;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + v5 + 64) & 2) == 0 )
    {
      v6 = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        v7 = *(_QWORD *)(v3 + 8);
        if ( *(_BYTE *)(v7 + 1161) )
        {
          Controller_LowerAndTrackIrql((_QWORD *)v7);
          v6 = 1;
        }
      }
      v8 = *(_QWORD *)(v3 + 48);
      DynamicLock_Acquire(*(_QWORD *)(v5 + v8 + 24));
      *(_BYTE *)(v5 + v8 + 32) = v6;
      v9 = (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * v4);
      Ulong = XilRegister_ReadUlong(*(_QWORD *)(v2 + 88), v9);
      v11 = *(_QWORD *)(v2 + 88);
      v12 = Ulong & 0xC200 | 0xE000000;
      v17 = v12;
      if ( *(_BYTE *)(*(_QWORD *)(v11 + 8) + 1161LL) )
      {
        Register_WriteSecureMmio(v11, (__int64)v9, 2u, &v17);
      }
      else
      {
        *v9 = v12;
        _InterlockedOr(v16, 0);
      }
      v13 = *(_QWORD *)(v3 + 48);
      v14 = *(_BYTE *)(v5 + v13 + 32);
      *(_BYTE *)(v5 + v13 + 32) = 0;
      DynamicLock_Release(*(_QWORD *)(v5 + v13 + 24));
      if ( v14 )
      {
        Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 8));
      }
    }
  }
  return 0LL;
}
