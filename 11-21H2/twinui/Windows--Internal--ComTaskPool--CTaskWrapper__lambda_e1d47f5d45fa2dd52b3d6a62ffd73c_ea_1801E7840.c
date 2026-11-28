/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x1801E7840
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800208D0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800901BC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const___::Run(
        __int64 a1)
{
  __int64 v1; // rax
  LSTATUS result; // eax
  HKEY v4; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  hKey = 0LL;
  result = DataPersistence::CDataPersistence::GetRegKey(
             *(DataPersistence::CDataPersistence **)(a1 + 16),
             *(char **)(v1 + 8),
             0LL,
             0,
             &hKey);
  if ( result >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 32);
    result = _RegSetKeyValueWithSDDL(hKey, L"PreferredLaunchWindowingMode", 0LL, 4u, (BYTE *)&v5, 4u);
  }
  v4 = hKey;
  hKey = 0LL;
  if ( v4 )
    return RegCloseKey(v4);
  return result;
}
