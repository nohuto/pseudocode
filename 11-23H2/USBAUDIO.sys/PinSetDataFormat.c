/*
 * XREFs of PinSetDataFormat
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PinValidateDataFormat
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall PinSetDataFormat(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  char v7; // r8
  char v8; // dl
  __int64 (__fastcall *v10)(__int64 *); // rax
  __int64 v11; // [rsp+20h] [rbp-38h]

  v6 = PinValidateDataFormat(*a1, a4, a1[12]);
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v10 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(a1[2] + 144) + 128LL) + 24LL);
      if ( v10 )
      {
        v6 = v10(a1);
      }
    }
  }
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v8 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      8u,
      0x14u,
      (GUID *)&WPP_8cf403cd479d3afc9ed08bafed0b0283_Traceguids);
  }
  return (unsigned int)v6;
}
