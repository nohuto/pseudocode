/*
 * XREFs of IppStartNsip @ 0x1C00C5960
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartNsip(__int64 a1)
{
  NTSTATUS v2; // edi

  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 19440), (PVOID)(a1 + 19440), (PHANDLE)(a1 + 19512));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        37,
        (unsigned int)&WPP_ed75a461cfa832b92e35d5ba63d5c3c9_Traceguids,
        *(_QWORD *)(a1 + 8),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 8u);
  }
  return (unsigned int)v2;
}
