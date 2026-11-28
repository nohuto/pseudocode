/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180431C70
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x180431218 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FFFE4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x180431570 (-_InitAppStoreCheck@AppInfo@@AEAAXXZ.c)
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804315C8 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18043185C (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x180431A20 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 */

void __fastcall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  __int64 *v6; // rbx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = a2;
  v7 = 2;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 8,
                     &v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v6,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              &v8,
              &v7) >= 0 )
  {
    AppInfo::_InitContext(this, a2, a3);
    if ( *((_DWORD *)this + 4) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_QWORD *)this + 12) )
        AppInfo::_InitFromShellItem(this);
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
