/*
 * XREFs of PciBus_SendDx @ 0x1C0019C9C
 * Callers:
 *     PciBus_S0DozingArmed @ 0x1C0019AB0 (PciBus_S0DozingArmed.c)
 *     PciBus_SxArmed @ 0x1C001A370 (PciBus_SxArmed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciBus_HandleDirectedDripsTransitions @ 0x1C0018918 (PciBus_HandleDirectedDripsTransitions.c)
 *     WPP_RECORDER_SF_D @ 0x1C001AA8C (WPP_RECORDER_SF_D_ea_1C001AA8C.c)
 */

NTSTATUS __fastcall PciBus_SendDx(int *Context, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  int v5; // ebx
  void (__fastcall *v6)(__int64, __int64); // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v2 = *((_QWORD *)Context + 51);
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 184);
    if ( (Context[182] & 0x4000LL) != 0 )
    {
      v5 = Context[98];
      if ( v5 )
      {
LABEL_8:
        PciBus_HandleDirectedDripsTransitions((__int64)Context, v4, v5);
        return PoRequestPowerIrp(
                 *((PDEVICE_OBJECT *)Context + 33),
                 2u,
                 (POWER_STATE)v5,
                 (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
                 Context,
                 0LL);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_D(
          *((_QWORD *)Context + 109),
          a2,
          6,
          27,
          (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
          Context[73]);
      }
    }
    v5 = 4;
    goto LABEL_8;
  }
  v6 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 114);
  if ( (Context[182] & 0x4000LL) != 0 )
  {
    if ( v6 )
    {
      v7 = *((_QWORD *)Context + 111);
      if ( Context[99] == 5 )
        LOBYTE(a2) = 1;
      else
        a2 = 0LL;
      v6(v7, a2);
    }
    v8 = Context[99];
    v11 = 4;
    v12 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v8 > 5 )
      v5 = 0;
    else
      v5 = si128.m128i_i32[v8];
  }
  else
  {
    if ( v6 )
    {
      LOBYTE(a2) = 1;
      v6(*((_QWORD *)Context + 111), a2);
    }
    v5 = 4;
  }
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 33),
           2u,
           (POWER_STATE)v5,
           (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
           Context,
           0LL);
}
