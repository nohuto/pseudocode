/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C00C9AD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00C9E70 (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00CA048 (IppInitializeSessionState.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22320));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 568);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 9;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState(&MldSessionState);
    EndpointSessionState = (__int64)&MldSessionState;
    xmmword_1C021CF68 = 0LL;
    word_1C021CFC8 = 1;
    xmmword_1C021CF78 = 0LL;
    word_1C021CFD4 = 8;
    qword_1C021CFD8 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 504) = Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3488) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C01E04D0;
    *(_OWORD *)(a1 + 536) = *(_OWORD *)&off_1C01E04E0;
    *(_OWORD *)(a1 + 552) = xmmword_1C01E04F0;
    *(_QWORD *)(a1 + 568) = 0LL;
    *(_OWORD *)(a1 + 3600) = Ipv6pRoutingHeaderDemux;
    *(_DWORD *)(a1 + 556) = 2;
    *(_OWORD *)(a1 + 3616) = *(_OWORD *)&off_1C01E0480;
    *(_OWORD *)(a1 + 3632) = *(_OWORD *)&off_1C01E0490;
    *(_OWORD *)(a1 + 3648) = xmmword_1C01E04A0;
    *(_QWORD *)(a1 + 3664) = 0LL;
    *(_OWORD *)(a1 + 3672) = Ipv6FragmentDemux;
    *(_DWORD *)(a1 + 3652) = 2;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)&off_1C01E0520;
    *(_OWORD *)(a1 + 3704) = xmmword_1C01E0530;
    *(_OWORD *)(a1 + 3720) = xmmword_1C01E0540;
    *(_QWORD *)(a1 + 3736) = 0LL;
    *(_OWORD *)(a1 + 4104) = IpEspDemux;
    *(_DWORD *)(a1 + 3724) = 2;
    *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1C01E02A0;
    *(_OWORD *)(a1 + 4136) = unk_1C01E02B0;
    *(_OWORD *)(a1 + 4152) = xmmword_1C01E02C0;
    *(_QWORD *)(a1 + 4168) = 0LL;
    *(_OWORD *)(a1 + 4176) = IpAhDemux;
    *(_DWORD *)(a1 + 4156) = 2;
    *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1C01E02F0;
    *(_OWORD *)(a1 + 4208) = unk_1C01E0300;
    *(_OWORD *)(a1 + 4224) = xmmword_1C01E0310;
    *(_QWORD *)(a1 + 4240) = 0LL;
    *(_OWORD *)(a1 + 4752) = Ipv6pNoHeaderDemux;
    *(_DWORD *)(a1 + 4228) = 2;
    *(_OWORD *)(a1 + 4768) = xmmword_1C01E03E0;
    *(_OWORD *)(a1 + 4784) = xmmword_1C01E03F0;
    *(_OWORD *)(a1 + 4800) = xmmword_1C01E0400;
    *(_QWORD *)(a1 + 4816) = 0LL;
    *(_DWORD *)(a1 + 4804) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (__int64)&EndpointSessionState,
               0LL,
               &qword_1C021C0E0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4680) = Icmpv6Demux;
      *(_OWORD *)(a1 + 4696) = *(_OWORD *)&off_1C021C0B0;
      *(_OWORD *)(a1 + 4712) = xmmword_1C021C0C0;
      *(_OWORD *)(a1 + 4728) = xmmword_1C021C0D0;
      *(_QWORD *)(a1 + 4744) = qword_1C021C0E0;
      *(_OWORD *)(a1 + 4824) = Ipv6pDestinationOptionsDemux;
      *(_DWORD *)(a1 + 4732) = 2;
      *(_OWORD *)(a1 + 4840) = *(_OWORD *)&off_1C01E0430;
      *(_OWORD *)(a1 + 4856) = *(_OWORD *)&off_1C01E0440;
      *(_OWORD *)(a1 + 4872) = xmmword_1C01E0450;
      *(_QWORD *)(a1 + 4888) = 0LL;
      *(_DWORD *)(a1 + 4876) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x100u);
      return 0LL;
    }
  }
  return result;
}
