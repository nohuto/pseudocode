/*
 * XREFs of FseWskOpStartListen @ 0x1C01CD100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     FseWskSetupListeningSocket @ 0x1C01CD26C (FseWskSetupListeningSocket.c)
 *     FseFreeSocketOpContext @ 0x1C01CF3B4 (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskOpStartListen(PVOID P)
{
  NTSTATUS v2; // eax
  _WSK_PROVIDER_NPI WskProviderNpi; // [rsp+20h] [rbp-18h] BYREF

  WskProviderNpi = 0LL;
  v2 = WskCaptureProviderNPI((PWSK_REGISTRATION)gPtClientGlobals, 0xFFFFFFFF, &WskProviderNpi);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
        v2);
    FseFreeSocketOpContext(P);
  }
  else
  {
    FseWskSetupListeningSocket(&WskProviderNpi, P);
    WskReleaseProviderNPI((PWSK_REGISTRATION)gPtClientGlobals);
  }
}
