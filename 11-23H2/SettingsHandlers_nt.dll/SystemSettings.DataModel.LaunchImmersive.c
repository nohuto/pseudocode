/*
 * XREFs of ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::LaunchImmersive(
        IUnknown *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64); // rbx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  CLauncherUIMode *v9; // [rsp+30h] [rbp-D8h] BYREF
  void *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *v12[21]; // [rsp+48h] [rbp-C0h] BYREF
  void *v13; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v14[6]; // [rsp+F8h] [rbp-10h] BYREF
  IUnknown *v15; // [rsp+148h] [rbp+40h] BYREF

  v15 = this;
  v4 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      LODWORD(v8) = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v9, &v8);
      if ( v4 >= 0 )
      {
        v11 = 0LL;
        LODWORD(v8) = 2;
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
               &v11,
               (int *)&v8,
               v5,
               (__int64 *)&v15,
               v8);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(CLauncherUIMode *, __int64))(*(_QWORD *)v9 + 24LL))(v9, v11);
          SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13);
          CExecuteItem::_InitMembers((CExecuteItem *)v12);
          if ( v9 )
          {
            v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))((char *)v9 + 40);
          }
          else
          {
            v6 = 0LL;
          }
          SafeRelease<IUnknown>(v14);
          if ( v6 )
          {
            IUnknown::QueryInterface<IUnknown>(v6, (__int64)v14);
          }
          v12[1] = v15;
          v4 = CExecuteItem::Execute(v12);
          SafeRelease<IUnknown>(v14);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
