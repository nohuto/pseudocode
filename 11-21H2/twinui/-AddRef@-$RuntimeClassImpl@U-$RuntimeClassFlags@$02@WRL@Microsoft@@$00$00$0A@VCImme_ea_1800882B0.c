/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800882B0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800C1EA0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800C1EA0.c)
 *     ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ @ 0x1800C1EC0 (-AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ.c)
 *     ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ @ 0x1800C1EE0 (-AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ.c)
 *     ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ @ 0x1800C1F00 (-AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ.c)
 *     ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ @ 0x1800C1F20 (-AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ.c)
 *     ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ @ 0x1800C1F40 (-AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ.c)
 *     ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ @ 0x1800C1F60 (-AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x1800D7ED0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D7ED0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x1800D7EF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D7EF0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WHI@EAAKXZ @ 0x1800D7F10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D7F10.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WIA@EAAKXZ @ 0x1800D7F30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D7F30.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WII@EAAKXZ @ 0x1800D7F50 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D7F50.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 176);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 176), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
