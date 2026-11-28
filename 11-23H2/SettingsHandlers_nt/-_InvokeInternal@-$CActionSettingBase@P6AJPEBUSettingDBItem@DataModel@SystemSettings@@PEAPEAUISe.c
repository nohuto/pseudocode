/*
 * XREFs of ?_InvokeInternal@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJXZ @ 0x18004ECDC
 * Callers:
 *     ?DoGenericAsyncWork@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x18003A230 (-DoGenericAsyncWork@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAU.c)
 *     ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180046440 (-Invoke@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x1800246DC (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180024D44 (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002A8DC (--$As@UICoreWindowInterop@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_InvokeInternal(
        __int64 *a1)
{
  int v2; // edi
  const char *v3; // r9
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-48h] BYREF
  DWORD pdwDefaultLayout; // [rsp+24h] [rbp-44h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)v9, *((_DWORD *)a1 + 50));
  try
  {
    if ( a1[26] )
    {
      v7 = 0LL;
      v2 = Microsoft::WRL::ComPtr<IInspectable>::As<ICoreWindowInterop>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 26,
             &v7);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v7 + 24LL))(v7, &hWnd);
        if ( v2 >= 0 )
        {
          if ( GetWindowRect(hWnd, &Rect) )
          {
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 && (int)GetScaleFactorForWindow(0LL, &v5) >= 0 )
              *((float *)a1 + 46) = (float)((float)(100 * Rect.right / v5)
                                          - (float)(*((float *)a1 + 48) + *((float *)a1 + 46)))
                                  - (float)(100 * Rect.left / v5);
          }
          v2 = (*(__int64 (__fastcall **)(__int64 *, HWND))(*a1 + 208))(a1, hWnd);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 208))(a1, 0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 26);
    SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)v9);
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x78B,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v3);
  }
  return result;
}
