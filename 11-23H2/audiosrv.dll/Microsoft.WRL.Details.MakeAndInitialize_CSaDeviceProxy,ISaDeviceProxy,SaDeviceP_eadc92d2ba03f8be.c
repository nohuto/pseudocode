/*
 * XREFs of ??$MakeAndInitialize@VCSaDeviceProxy@@UISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEAPEBU_GUID@@AEAPEBU8@@Details@WRL@Microsoft@@YAJPEAPEAUISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@$$QEAPEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEAPEBU_GUID@@7@Z
 * Callers:
 *     ?GetSaDevice@CDeviceGraphManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISaDeviceProxy@@UIInspectable@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISaDeviceProxy@@UIInspectable@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CSaDeviceProxy@@QEAA@XZ
 *     ??1?$ComPtr@VCSaDeviceProxy@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CSaDeviceProxy@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@PEBU_GUID@@5@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSaDeviceProxy,ISaDeviceProxy,SaDeviceParams * &,EndpointCharacteristicsDescriptor * &,IDeviceGraphObjectsStore *,enum _AUDCLNT_SHAREMODE &,unsigned long &,SaDeviceResourceParams &,_GUID const * &,_GUID const * &>(
        _QWORD *a1,
        const struct SaDeviceParams **a2,
        EffectPack ***a3,
        struct IDeviceGraphObjectsStore **a4,
        enum _AUDCLNT_SHAREMODE *a5,
        unsigned int *a6,
        struct SaDeviceResourceParams *a7,
        const struct _GUID **a8,
        const struct _GUID **a9)
{
  void *v13; // rax
  CSaDeviceProxy *v14; // rbx
  int v15; // edi
  CSaDeviceProxy *v17; // [rsp+50h] [rbp-28h] BYREF
  void *v18; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v13;
  v17 = (CSaDeviceProxy *)v13;
  if ( !v13 )
  {
    v15 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v18);
    return (unsigned int)v15;
  }
  v14 = CSaDeviceProxy::CSaDeviceProxy((CSaDeviceProxy *)v13);
  v17 = v14;
  v18 = 0LL;
  v15 = CSaDeviceProxy::RuntimeClassInitialize(v14, *a2, *a3, *a4, *a5, *a6, a7, *a8, *a9);
  if ( v15 < 0 )
  {
    Microsoft::WRL::ComPtr<CSaDeviceProxy>::~ComPtr<CSaDeviceProxy>(&v17);
    goto LABEL_8;
  }
  v15 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ISaDeviceProxy,IInspectable>>(
          (__int64)v14,
          &GUID_1b8f81be_457f_4a54_867b_8b6a4c29fdb0,
          a1);
  if ( v14 )
  {
    CSaDeviceProxy::Release(v14);
  }
  return (unsigned int)v15;
}
