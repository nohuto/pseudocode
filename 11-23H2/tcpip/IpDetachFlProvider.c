/*
 * XREFs of IpDetachFlProvider @ 0x1C017D790
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 *     IpDisableFlProviderContext @ 0x1C017D8D4 (IpDisableFlProviderContext.c)
 *     IppDetachFlProviderComplete @ 0x1C017DAC8 (IppDetachFlProviderComplete.c)
 */

__int64 __fastcall IpDetachFlProvider(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 56);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
      *(const char **)(v1 + 8));
  }
  IpDisableFlProviderContext(a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
    IppDetachFlProviderComplete(v1 + 19384, a1);
  return 259LL;
}
