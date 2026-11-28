/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C00CA400
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025C30 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00CA7A0 (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00CA978 (IppInitializeSessionState.c)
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
    xmmword_1C021DF68 = 0LL;
    word_1C021DFC8 = 1;
    xmmword_1C021DF78 = 0LL;
    word_1C021DFD4 = 8;
    qword_1C021DFD8 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 504) = Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3488) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C01E14E0;
    *(_OWORD *)(a1 + 536) = *(_OWORD *)&off_1C01E14F0;
    *(_OWORD *)(a1 + 552) = xmmword_1C01E1500;
    *(_QWORD *)(a1 + 568) = 0LL;
    *(_OWORD *)(a1 + 3600) = Ipv6pRoutingHeaderDemux;
    *(_DWORD *)(a1 + 556) = 2;
    *(_OWORD *)(a1 + 3616) = *(_OWORD *)&off_1C01E1490;
    *(_OWORD *)(a1 + 3632) = *(_OWORD *)&off_1C01E14A0;
    *(_OWORD *)(a1 + 3648) = xmmword_1C01E14B0;
    *(_QWORD *)(a1 + 3664) = 0LL;
    *(_OWORD *)(a1 + 3672) = Ipv6FragmentDemux;
    *(_DWORD *)(a1 + 3652) = 2;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)&off_1C01E1530;
    *(_OWORD *)(a1 + 3704) = xmmword_1C01E1540;
    *(_OWORD *)(a1 + 3720) = xmmword_1C01E1550;
    *(_QWORD *)(a1 + 3736) = 0LL;
    *(_OWORD *)(a1 + 4104) = IpEspDemux;
    *(_DWORD *)(a1 + 3724) = 2;
    *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1C01E12B0;
    *(_OWORD *)(a1 + 4136) = unk_1C01E12C0;
    *(_OWORD *)(a1 + 4152) = xmmword_1C01E12D0;
    *(_QWORD *)(a1 + 4168) = 0LL;
    *(_OWORD *)(a1 + 4176) = IpAhDemux;
    *(_DWORD *)(a1 + 4156) = 2;
    *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1C01E1300;
    *(_OWORD *)(a1 + 4208) = unk_1C01E1310;
    *(_OWORD *)(a1 + 4224) = xmmword_1C01E1320;
    *(_QWORD *)(a1 + 4240) = 0LL;
    *(_OWORD *)(a1 + 4752) = Ipv6pNoHeaderDemux;
    *(_DWORD *)(a1 + 4228) = 2;
    *(_OWORD *)(a1 + 4768) = xmmword_1C01E13F0;
    *(_OWORD *)(a1 + 4784) = xmmword_1C01E1400;
    *(_OWORD *)(a1 + 4800) = xmmword_1C01E1410;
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
               &qword_1C021D0E0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4680) = Icmpv6Demux;
      *(_OWORD *)(a1 + 4696) = *(_OWORD *)&off_1C021D0B0;
      *(_OWORD *)(a1 + 4712) = xmmword_1C021D0C0;
      *(_OWORD *)(a1 + 4728) = xmmword_1C021D0D0;
      *(_QWORD *)(a1 + 4744) = qword_1C021D0E0;
      *(_OWORD *)(a1 + 4824) = Ipv6pDestinationOptionsDemux;
      *(_DWORD *)(a1 + 4732) = 2;
      *(_OWORD *)(a1 + 4840) = *(_OWORD *)&off_1C01E1440;
      *(_OWORD *)(a1 + 4856) = *(_OWORD *)&off_1C01E1450;
      *(_OWORD *)(a1 + 4872) = xmmword_1C01E1460;
      *(_QWORD *)(a1 + 4888) = 0LL;
      *(_DWORD *)(a1 + 4876) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x100u);
      return 0LL;
    }
  }
  return result;
}
