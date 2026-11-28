/*
 * XREFs of ?GetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18006D7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::GetValue(
        SystemSettings::DataModel::CursorSizeSetting *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  __int64 result; // rax
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"CursorSize",
             0x10u,
             0LL,
             &dword_180333840,
             &v4);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  result = (unsigned int)dword_180333840;
  if ( v2 < 0 )
    result = 1LL;
  dword_180333840 = result;
  return result;
}
