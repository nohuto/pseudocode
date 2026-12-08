/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_InitAppStoreCheck@AppInfo@@AEAAXXZ
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IUnknown *a3)
{
  __int64 *v6; // rbx
  _FILETIME v7; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = a2;
  v7.dwLowDateTime = 2;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 8,
                     &v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v6,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v8,
              &v7) >= 0 )
  {
    AppInfo::_InitContext(this, a2, a3);
    if ( *((_DWORD *)this + 4) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_QWORD *)this + 12) )
      {
        AppInfo::_InitFromShellItem(this);
      }
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
