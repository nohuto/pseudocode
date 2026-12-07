/*
 * XREFs of ?GetPossibleValues@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInspectable@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetPossibleValues(
        struct IInspectable *this,
        struct IInspectable **a2,
        __int64 a3)
{
  const unsigned __int16 *v4[4]; // [rsp+20h] [rbp-38h] BYREF

  v4[0] = L"White";
  v4[1] = L"Black";
  v4[2] = L"Inverted";
  v4[3] = L"Custom";
  return SystemSettings::DataModel::CMouseCursorHelper::_CreateCursorDataVector(this, v4, a3, a2);
}
