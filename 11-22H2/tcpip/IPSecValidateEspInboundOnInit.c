/*
 * XREFs of IPSecValidateEspInboundOnInit @ 0x1C02644A8
 * Callers:
 *     IpSecEspInitInbound @ 0x1C01A81C8 (IpSecEspInitInbound.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     IPSecGetEspAlignMentSize @ 0x1C026423C (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecValidateEspInboundOnInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int EspAlignMentSize; // eax
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx

  EspAlignMentSize = IPSecGetEspAlignMentSize(a1);
  if ( a5 < v6 + (unsigned __int64)v7 + EspAlignMentSize + 8LL )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 11;
LABEL_11:
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids);
    return 0LL;
  }
  if ( (a5 - (unsigned __int64)v6 - v7 - 8) % EspAlignMentSize )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 12;
    goto LABEL_11;
  }
  return 1LL;
}
