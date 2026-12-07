/*
 * XREFs of ConnectHwpInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsHgsEnabled
 *     IsHgsInterruptSupported
 *     IsHwpHighestInterruptSupported
 *     IsHwpNativeInterruptEnabled
 *     IsHwpNativeInterruptSupported
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ConnectHwpInterrupt(__int64 a1)
{
  unsigned __int64 v1; // rdx
  bool v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  int v5; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // [rsp+48h] [rbp+10h]
  unsigned __int64 v9; // [rsp+48h] [rbp+10h]
  unsigned __int64 v10; // [rsp+48h] [rbp+10h]

  if ( IsHwpNativeInterruptEnabled(a1) )
  {
    HwpNotificationInterruptSupported = IsHwpNativeInterruptSupported();
    HwpHighestInterruptSupported = IsHwpHighestInterruptSupported();
    v2 = IsHgsInterruptSupported() && (unsigned __int8)IsHgsEnabled();
    HgsInterruptSupported = v2;
    if ( HwpNotificationInterruptSupported || HwpHighestInterruptSupported )
    {
      v3 = __readmsr(0x773u);
      v8 = v3;
      if ( HwpNotificationInterruptSupported )
      {
        LODWORD(v3) = v3 & 0xFFFFFFFC;
        LODWORD(v8) = v3;
      }
      if ( HwpHighestInterruptSupported )
      {
        LODWORD(v8) = v3 & 0xFFFFFFFB;
      }
      __writemsr(0x773u, v8);
      v4 = __readmsr(0x777u);
      v9 = v4;
      if ( HwpNotificationInterruptSupported )
      {
        LODWORD(v4) = v4 & 0xFFFFFFFA;
        LODWORD(v9) = v4;
      }
      if ( HwpHighestInterruptSupported )
      {
        LODWORD(v9) = v4 & 0xFFFFFFF7;
      }
      v1 = HIDWORD(v9);
      __writemsr(0x777u, v9);
    }
    if ( v2 )
    {
      v10 = __readmsr(0x1B2u) & 0xFFFFFFFFFDFFFFFFuLL;
      v1 = HIDWORD(v10);
      __writemsr(0x1B2u, v10);
    }
    v5 = ((__int64 (__fastcall *)(char (*)(), unsigned __int64))HalPrivateDispatchTable[117])(HwpInterruptService, v1);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xEu,
          (LPGUID)&WPP_9442ac2458a23d7ffa41ae3edf890933_Traceguids,
          v5);
      }
    }
    else
    {
      if ( HgsInterruptSupported )
      {
        v7 = __readmsr(0x1B1u);
        if ( (v7 & 0x4000000) != 0 )
        {
          ((void (__fastcall *)(__int64))qword_1C001F3C8)(433LL);
        }
      }
      return 0;
    }
  }
  else
  {
    v5 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)3,
        0xDu,
        (LPGUID)&WPP_9442ac2458a23d7ffa41ae3edf890933_Traceguids);
    }
  }
  return (unsigned int)v5;
}
