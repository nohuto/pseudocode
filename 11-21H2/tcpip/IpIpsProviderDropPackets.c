/*
 * XREFs of IpIpsProviderDropPackets @ 0x1C0186340
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C015B6B8 (WPP_SF_S.c)
 *     IppIpsProviderDropPackets @ 0x1C0189E50 (IppIpsProviderDropPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderDropPackets(__int64 a1, int a2, int a3)
{
  PDEVICE_OBJECT *result; // rax

  IppIpsProviderDropPackets(a1, a2, a3, 926, -536854195);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x2Fu,
                               (__int64)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
