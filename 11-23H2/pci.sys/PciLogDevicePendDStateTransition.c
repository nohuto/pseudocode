/*
 * XREFs of PciLogDevicePendDStateTransition
 * Callers:
 *     PciDevice_SetPower
 * Callees:
 *     WPP_RECORDER_SF_qDDDLi
 */

char __fastcall PciLogDevicePendDStateTransition(__int64 a1)
{
  _UNKNOWN **v2; // rax
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  int v7; // [rsp+20h] [rbp-48h]
  unsigned __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = 0LL;
  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      v3 = *(_DWORD *)(a1 + 32);
      KeQueryInterruptTimePrecise(&v8);
      LOBYTE(v2) = WPP_RECORDER_SF_qDDDLi(
                     *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                     (unsigned __int8)v3 >> 5,
                     v4,
                     v5,
                     v7,
                     a1,
                     *(_DWORD *)(a1 + 28));
    }
  }
  return (char)v2;
}
