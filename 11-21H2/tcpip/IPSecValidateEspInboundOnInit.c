/*
 * XREFs of IPSecValidateEspInboundOnInit @ 0x1C0259EA4
 * Callers:
 *     IpSecEspInitInbound @ 0x1C019AF30 (IpSecEspInitInbound.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     IPSecGetEspAlignMentSize @ 0x1C0259C14 (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecValidateEspInboundOnInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int EspAlignMentSize; // eax
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx

  EspAlignMentSize = IPSecGetEspAlignMentSize(a1);
  if ( a5 < EspAlignMentSize + v7 + (unsigned __int64)v6 + 8 )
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
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_65c9b8833a0f316e397379cd8e442f7f_Traceguids);
    return 0LL;
  }
  if ( (a5 - (unsigned __int64)v7 - v6 - 8) % EspAlignMentSize )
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
