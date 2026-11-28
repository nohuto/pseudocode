/*
 * XREFs of PciLogDevicePendDStateTransition @ 0x1C001D61C
 * Callers:
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDLi @ 0x1C001E628 (WPP_RECORDER_SF_qDDDLi.c)
 */

char __fastcall PciLogDevicePendDStateTransition(__int64 a1)
{
  _UNKNOWN **v2; // rax
  int v3; // ebx
  int v4; // r8d
  int v5; // r9d
  __int64 v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v3 = *(_DWORD *)(a1 + 32);
      KeQueryInterruptTimePrecise(&v7);
      LOBYTE(v2) = WPP_RECORDER_SF_qDDDLi(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), (unsigned __int8)v3 >> 5, v4, v5);
    }
  }
  return (char)v2;
}
