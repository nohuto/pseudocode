/*
 * XREFs of IsSidebandIrp
 * Callers:
 *     UsbAudioIrpDispatcher
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall IsSidebandIrp(_DEVICE_OBJECT *a1, __int64 a2)
{
  char *v2; // rbx
  unsigned int v3; // edi
  PKSDEVICE DeviceForDeviceObject; // rax
  char *Context; // rsi
  char v6; // al
  __int64 v7; // rbp
  KSPIN_LOCK *v8; // rbx
  KIRQL v9; // al
  _QWORD **v10; // rsi
  _QWORD *i; // rcx
  char v13; // dl
  __int64 v14; // [rsp+20h] [rbp-28h]

  v2 = *(char **)(a2 + 184);
  v3 = 0;
  DeviceForDeviceObject = KsGetDeviceForDeviceObject(a1);
  if ( !DeviceForDeviceObject )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        9u,
        0x10u,
        &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
    }
    return v3;
  }
  Context = (char *)DeviceForDeviceObject->Context;
  v6 = *v2;
  if ( *v2 == 15 )
  {
    goto LABEL_3;
  }
  if ( v6 )
  {
    if ( v6 == 2 || v6 == 14 )
    {
LABEL_3:
      v7 = *((_QWORD *)v2 + 6);
      v8 = (KSPIN_LOCK *)(Context + 952);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 119);
      v10 = (_QWORD **)(Context + 936);
      for ( i = *v10; i != v10; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == v7 )
        {
          v3 = 1;
          break;
        }
      }
      KeReleaseSpinLock(v8, v9);
    }
    return v3;
  }
  LOBYTE(v3) = RtlCompareUnicodeString((PCUNICODE_STRING)(*((_QWORD *)v2 + 6) + 88LL), &String2, 1u) == 0;
  return v3;
}
