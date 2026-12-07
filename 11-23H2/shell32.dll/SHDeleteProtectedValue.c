/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDeleteProtectedValue(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v7; // esi
  BOOL v8; // ebx
  HKEY hKey; // [rsp+60h] [rbp-9h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-1h] BYREF
  DWORD cValues; // [rsp+6Ch] [rbp+3h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp+7h] BYREF

  memset(v13, 0, sizeof(v13));
  v7 = CShellProtectedRegLock::Init((HKEY *)v13, a1, a3);
  if ( !v7 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v13);
    v7 = SHDeleteValueW(a1, L"UserChoice", a3);
    v8 = 1;
    if ( !a4 || RegOpenKeyExW(a1, L"UserChoice", 0, 1u, &hKey) )
    {
      goto LABEL_9;
    }
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
      && !cSubKeys
      && !cValues )
    {
      v8 = RegDeleteKeyExW(a1, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(hKey);
    if ( v8 )
    {
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v13);
    }
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v13);
  return v7;
}
