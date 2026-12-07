/*
 * XREFs of IPSecValidateEspInboundOnInit
 * Callers:
 *     IpSecEspInitInbound
 * Callees:
 *     IPSecGetEspAlignMentSize
 *     WPP_SF_
 */

__int64 __fastcall IPSecValidateEspInboundOnInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int EspAlignMentSize; // eax
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx

  EspAlignMentSize = IPSecGetEspAlignMentSize(a1);
  if ( a5 < v6 + (unsigned __int64)v7 + EspAlignMentSize + 8LL )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 11;
LABEL_11:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids);
    return 0LL;
  }
  if ( (a5 - (unsigned __int64)v6 - v7 - 8) % EspAlignMentSize )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 12;
    goto LABEL_11;
  }
  return 1LL;
}
