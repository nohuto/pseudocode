/*
 * XREFs of IppStartNlp @ 0x1C00CE0D0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00CE138 (IppInitializeLockedList.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 */

__int64 __fastcall IppStartNlp(__int64 a1)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(a1 + 464);
  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 376), (PVOID)(a1 + 376), (PHANDLE)(a1 + 448));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_36e3b1677cfd30c58c0bc0e8b6d2217e_Traceguids,
        *(_QWORD *)(a1 + 8),
        v2);
    }
    return (unsigned int)v2;
  }
  else
  {
    _InterlockedAdd(&IpngpReferenceCount, 1u);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 1u);
    return 0LL;
  }
}
