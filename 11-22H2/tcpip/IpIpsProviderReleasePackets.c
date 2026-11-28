/*
 * XREFs of IpIpsProviderReleasePackets @ 0x1C00E00D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0169CC4 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax

  NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               57LL,
                               &WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                               a1 + 28);
  }
  return result;
}
