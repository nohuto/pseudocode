/*
 * XREFs of BiBindEfiNamespaceObjects
 * Callers:
 *     BiOpenSystemStore
 * Callees:
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiFreeIdentifierList
 *     BiLogMessage
 */

__int64 __fastcall BiBindEfiNamespaceObjects(HANDLE BcdStoreHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  BiLogMessage(2LL, (__int64)L"Binding EFI namespace objects", a3);
  v7[1] = (__int64 *)v7;
  v7[0] = (__int64 *)v7;
  v5 = BiBuildIdentifierList((__int64)BcdStoreHandle, v4, v7);
  if ( v5 < 0
    || (v5 = BiBindEfiEntries(BcdStoreHandle, (const GUID **)v7), v5 < 0)
    || (v5 = BiBindEfiBootManager(BcdStoreHandle, v7), v5 < 0) )
  {
    BiLogMessage(4LL, (__int64)L"BiBindEfiNamespaceObjects failed %x", (unsigned int)v5);
  }
  BiFreeIdentifierList(v7);
  return (unsigned int)v5;
}
