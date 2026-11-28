/*
 * XREFs of ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18018BE7C
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18018B8E0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  HRESULT Instance; // esi
  LPVOID *ppv; // rdi
  LPVOID v4; // rcx
  LPVOID v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  Instance = 0;
  ppv = (LPVOID *)((char *)this + 968);
  if ( !*((_QWORD *)this + 121) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
    Instance = CoCreateInstance(&CLSID_SlideshowFeedManager, 0LL, 1u, &GUID_cc74a6af_371a_4fef_ba16_ee26f317db03, ppv);
    if ( Instance >= 0 )
    {
      v4 = *ppv;
      v7 = 0;
      if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v4 + 88LL))(v4, &v7) >= 0 )
        *((_BYTE *)this + 948) = v7 != 0;
      if ( *((_BYTE *)this + 948) )
      {
        v5 = *ppv;
        v8 = 0;
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v5 + 48LL))(v5, &v8) >= 0 )
          *((_BYTE *)this + 947) = v8 != 0;
      }
    }
  }
  return (unsigned int)Instance;
}
