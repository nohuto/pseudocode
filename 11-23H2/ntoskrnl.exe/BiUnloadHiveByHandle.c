/*
 * XREFs of BiUnloadHiveByHandle
 * Callers:
 *     BcdForciblyUnloadStore
 *     BiCleanupLoadedStores
 *     BiCloseStore
 * Callees:
 *     BiCloseKey
 *     BiGetRegistryValue
 *     BiUnloadHiveByName
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiUnloadHiveByHandle(void *a1, char a2)
{
  int RegistryValue; // edi
  unsigned int v6; // ebx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  P = 0LL;
  RegistryValue = BiGetRegistryValue((__int64)a1, L"KeyName", L"Description", 1u, &P, &v7);
  BiCloseKey(a1);
  if ( RegistryValue < 0 )
  {
    return (unsigned int)RegistryValue;
  }
  v6 = BiUnloadHiveByName((__int64)P, v7, a2);
  ExFreePoolWithTag(P, 'KDCB');
  return v6;
}
