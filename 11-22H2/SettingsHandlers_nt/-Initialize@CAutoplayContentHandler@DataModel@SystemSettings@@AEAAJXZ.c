/*
 * XREFs of ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800988B8
 * Callers:
 *     ?GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180097E80 (-GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180097FF0 (-GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800982B0 (-GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180098470 (-GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180098B40 (-SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::Initialize(
        SystemSettings::DataModel::CAutoplayContentHandler *this)
{
  HRESULT Instance; // edx
  LPVOID *ppv; // rdi

  Instance = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    ppv = (LPVOID *)((char *)this + 208);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    Instance = CoCreateInstance(&CLSID_AutoplayContentHandler, 0LL, 3u, &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, ppv);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const WCHAR *))(*(_QWORD *)*ppv + 24LL))(
                   *ppv,
                   *(unsigned int *)(*((_QWORD *)this + 11) + 24LL),
                   &pszDefault);
    *((_BYTE *)this + 216) = Instance >= 0;
  }
  return (unsigned int)Instance;
}
