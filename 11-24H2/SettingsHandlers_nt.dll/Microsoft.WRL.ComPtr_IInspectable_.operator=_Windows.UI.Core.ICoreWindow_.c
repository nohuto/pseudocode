/*
 * XREFs of ??$?4UICoreWindow@Core@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICoreWindow@Core@UI@Windows@@@Z
 * Callers:
 *     ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(
        __int64 *a1,
        __int64 a2)
{
  RTL_SRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  v5.Ptr = (PVOID)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
  v5.Ptr = (PVOID)*a1;
  *a1 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return a1;
}
