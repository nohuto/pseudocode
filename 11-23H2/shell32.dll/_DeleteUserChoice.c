/*
 * XREFs of ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callees:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 */

void __fastcall _DeleteUserChoice(HKEY a1, const unsigned __int16 *a2, char a3, unsigned __int8 a4)
{
  int v4; // ebx
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // rdx
  bool v8; // sf
  const unsigned __int16 *v9; // rdx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v4 = a4;
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 2u, &hKey);
  v8 = v6 < 0;
  if ( v6 > 0 )
  {
    v8 = 1;
  }
  if ( !v8 )
  {
    if ( a3 )
    {
      SHDeleteProtectedValue(hKey, v7, L"ProgId", v4);
      SHDeleteProtectedValue(hKey, v9, L"Hash", v4);
    }
    else if ( (_BYTE)v4 )
    {
      RegDeleteKeyW(hKey, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(hKey, L"UserChoice", L"ProgId");
      SHDeleteValueW(hKey, L"UserChoice", L"Hash");
    }
    RegCloseKey(hKey);
  }
}
