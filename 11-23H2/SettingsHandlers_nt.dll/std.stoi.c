/*
 * XREFs of ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 * Callees:
 *     <none>
 */

int __fastcall std::stoi(wchar_t *String, wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v4 = String;
  v5 = (_DWORD *)_o__errno(String, a2, a3, a4);
  v6 = v5;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
  {
    v4 = *(wchar_t **)v4;
  }
  *v5 = 0;
  result = wcstol(v4, &EndPtr, 10);
  if ( v4 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoi argument");
    __debugbreak();
  }
  if ( *v6 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoi argument out of range");
    __debugbreak();
  }
  return result;
}
