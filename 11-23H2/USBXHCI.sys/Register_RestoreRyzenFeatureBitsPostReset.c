/*
 * XREFs of Register_RestoreRyzenFeatureBitsPostReset
 * Callers:
 *     Register_ControllerReset
 * Callees:
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Register_RestoreRyzenFeatureBitsPostReset(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // ax
  int Ulong; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  if ( _mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 8) + 336LL), 8).m128i_i8[0] < 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0xC104u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          a2,
          a3,
          a4,
          v12,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
          206,
          "MMIO Offset 0xC100 is unexpectedly out of range");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    else
    {
      Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), Ulong & 0xFF0FFFFF);
    }
  }
  if ( (_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 8) + 336LL), 8).m128i_u16[0] & 0x100) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0xC110u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          a2,
          a3,
          a4,
          v12,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
          246,
          "MMIO Offset 0xC10C is unexpectedly out of range");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    else
    {
      v7 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), v7 & 0xFF0FFFFF);
      v8 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49420LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49420LL), v8 & 0xFBFFFFFF);
    }
  }
  v5 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 8) + 336LL), 8).m128i_u16[0];
  if ( (v5 & 0x200) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0xC104u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          a2,
          a3,
          a4,
          v12,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
          39,
          "MMIO Offset 0xC100 is unexpectedly out of range");
      }
      LOBYTE(v5) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v5 )
      {
        __debugbreak();
      }
    }
    else
    {
      v9 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), v9 | 0xF00000);
      Interval.QuadPart = -200LL;
      KeDelayExecutionThread(0, 0, &Interval);
      v10 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      LOBYTE(v5) = XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), v10 & 0xFF0FFFFF);
    }
  }
  return v5;
}
