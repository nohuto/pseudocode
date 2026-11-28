/*
 * XREFs of IppStartNlp @ 0x1C00C1900
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00C19E8 (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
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
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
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
