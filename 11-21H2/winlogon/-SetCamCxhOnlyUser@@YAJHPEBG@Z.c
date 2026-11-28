/*
 * XREFs of ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x140075020
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1400790C0 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SetCamCxhOnlyUser(int a1, const unsigned __int16 *a2)
{
  LSTATUS v3; // eax
  const unsigned __int16 *v4; // r8
  unsigned int v5; // r9d
  signed int v6; // ebx
  int v7; // eax
  REGSAM samDesired; // [rsp+28h] [rbp-30h]
  struct _SECURITY_ATTRIBUTES *v10; // [rsp+30h] [rbp-28h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  Data = a1;
  v3 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v6 = v3;
  if ( v3 > 0 )
    v6 = (unsigned __int16)v3 | 0x80070000;
  if ( v6 >= 0 )
  {
    Data = 1;
    v7 = _RegSetKeyValueWithSDDL(hKey, a2, v4, v5, (BYTE *)&Data, samDesired, v10);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
