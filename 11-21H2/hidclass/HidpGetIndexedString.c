/*
 * XREFs of HidpGetIndexedString @ 0x1C001B0FC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0018184 (HidpCallDriverAsynchronous.c)
 */

__int64 __fastcall HidpGetIndexedString(__int64 *a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v4; // rbx
  __int64 v6; // rdx
  int v7; // edx
  unsigned int v8; // ebx

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      17,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v6 - 72) = 15;
  *(_DWORD *)(v6 - 48) = 721378;
  *(_DWORD *)(v6 - 64) = *(_DWORD *)(v6 + 8);
  *(_QWORD *)(v6 - 40) = (unsigned int)(a3 + 67698688);
  v8 = HidpCallDriverAsynchronous(*a1, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      8,
      18,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids);
  }
  return v8;
}
