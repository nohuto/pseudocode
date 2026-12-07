/*
 * XREFs of ACPILoadProcessFACS
 * Callers:
 *     ACPILoadProcessFADT
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_i
 */

__int64 ACPILoadProcessFACS()
{
  unsigned int v0; // edi
  __int64 v1; // rax
  __int64 v2; // rsi
  _DWORD *v3; // rsi
  char v5[8]; // [rsp+28h] [rbp-10h]

  v0 = 0;
  v1 = (*(__int64 (**)(void))(PmHalDispatchTable + 104))();
  v2 = v1;
  if ( !v1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xDu,
        &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
    return (unsigned int)-1072431079;
  }
  if ( *(_DWORD *)(v1 + 4) != 64 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_i(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xEu,
        &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
        v1);
    }
    return (unsigned int)-1072431079;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_i(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0xFu,
      &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      v1);
  }
  *((_QWORD *)AcpiInformation + 2) = v2;
  v3 = (_DWORD *)(v2 + 16);
  *((_QWORD *)AcpiInformation + 5) = v3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = *v3;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      *(_QWORD *)v5);
  }
  return v0;
}
