/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1802EBAD8
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1802ED714 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1802E7BF4 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x1802E9DFC (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1802EA728 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1802ECE10 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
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
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v13);
    v7 = SHDeleteValueW(a1, L"UserChoice", a3);
    v8 = 1;
    if ( !a4 || RegOpenKeyExW(a1, L"UserChoice", 0, 1u, &hKey) )
      goto LABEL_9;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
      && !cSubKeys
      && !cValues )
    {
      v8 = RegDeleteKeyExW(a1, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(hKey);
    if ( v8 )
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v13);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v13);
  return v7;
}
