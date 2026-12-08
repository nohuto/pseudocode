/*
 * XREFs of ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z
 * Callers:
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IInspectable>::operator=(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a1->Ptr != (PVOID)a2 )
  {
    v5.Ptr = (PVOID)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5.Ptr = a1->Ptr;
    a1->Ptr = (PVOID)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  return (__int64 *)a1;
}
