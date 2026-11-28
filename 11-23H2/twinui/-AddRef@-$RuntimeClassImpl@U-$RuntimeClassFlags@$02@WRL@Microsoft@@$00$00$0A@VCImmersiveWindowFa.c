/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018ADF0
 * Callers:
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ @ 0x1800DBC50 (-AddRef@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800DBC70 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActiv.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x1800DBC90 (-AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x1800DBCB0 (-AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x1800DBCD0 (-AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x1800DBCF0 (-AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x1800F5460 (-AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ @ 0x1800F5480 (-AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ @ 0x1800F54A0 (-AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 192);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
