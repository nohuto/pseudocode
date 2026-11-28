/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C00CA0C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025C30 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00CA7A0 (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00CA978 (IppInitializeSessionState.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22320));
  if ( (int)result >= 0 )
  {
    v4 = 261LL;
    v5 = (_QWORD *)(a1 + 568);
    do
    {
      *v5 = 0LL;
      *((_DWORD *)v5 - 3) = 1;
      v5 += 9;
      --v4;
    }
    while ( v4 );
    result = WfpAleEndpointCreationHandler(0LL, 2, 2, 1, CurrentProcess, 0LL, 0LL, 0LL, &qword_1C021D040);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 576) = Icmpv4Demux;
      *(_OWORD *)(a1 + 592) = *(_OWORD *)&off_1C021D010;
      *(_OWORD *)(a1 + 608) = xmmword_1C021D020;
      *(_OWORD *)(a1 + 624) = xmmword_1C021D030;
      *(_QWORD *)(a1 + 640) = qword_1C021D040;
      *(_DWORD *)(a1 + 628) = 2;
      IppInitializeSessionState(&IgmpSessionState);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      word_1C021E0F4 = 4;
      qword_1C021E0F8 = (__int64)&IgmpHopByHopOption;
      xmmword_1C021E148 = 0LL;
      xmmword_1C021E158 = 0LL;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (__int64)&IgmpEndpointSessionState,
                 0LL,
                 &qword_1C021D090);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 648) = IgmpDemux;
        *(_OWORD *)(a1 + 664) = xmmword_1C021D060;
        *(_OWORD *)(a1 + 680) = xmmword_1C021D070;
        *(_OWORD *)(a1 + 696) = xmmword_1C021D080;
        *(_QWORD *)(a1 + 712) = qword_1C021D090;
        *(_OWORD *)(a1 + 3600) = Ipv4pRoutingHeaderDemux;
        *(_DWORD *)(a1 + 700) = 2;
        *(_OWORD *)(a1 + 3616) = xmmword_1C01E1350;
        *(_QWORD *)(a1 + 536) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 3632) = xmmword_1C01E1360;
        *(_OWORD *)(a1 + 3648) = xmmword_1C01E1370;
        *(_QWORD *)(a1 + 3664) = 0LL;
        *(_OWORD *)(a1 + 3672) = Ipv4FragmentDemux;
        *(_DWORD *)(a1 + 3652) = 2;
        *(_OWORD *)(a1 + 3688) = xmmword_1C01E13A0;
        *(_OWORD *)(a1 + 3704) = xmmword_1C01E13B0;
        *(_OWORD *)(a1 + 3720) = xmmword_1C01E13C0;
        *(_QWORD *)(a1 + 3736) = 0LL;
        *(_OWORD *)(a1 + 4176) = IpAhDemux;
        *(_DWORD *)(a1 + 3724) = 2;
        *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1C01E1300;
        *(_OWORD *)(a1 + 4208) = unk_1C01E1310;
        *(_OWORD *)(a1 + 4224) = xmmword_1C01E1320;
        *(_QWORD *)(a1 + 4240) = 0LL;
        *(_OWORD *)(a1 + 4104) = IpEspDemux;
        *(_DWORD *)(a1 + 4228) = 2;
        *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1C01E12B0;
        *(_OWORD *)(a1 + 4136) = unk_1C01E12C0;
        *(_OWORD *)(a1 + 4152) = xmmword_1C01E12D0;
        *(_QWORD *)(a1 + 4168) = 0LL;
        *(_DWORD *)(a1 + 4156) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
