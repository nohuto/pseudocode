/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x18069BD8C
 * Callers:
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x18069CDE0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18069E2FC (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x18069BE54 (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 */

LPVOID *__fastcall CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        LPVOID *lpMem,
        unsigned int a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi

  v2 = (unsigned __int64 *)(lpMem + 1);
  if ( *lpMem )
  {
    for ( i = 0LL; i < *v2; ++i )
      Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(
        (Windows::Shell::SyncStatus::CIdListPtr *)((char *)*lpMem + 8 * i),
        a2);
    CoTaskMemFree(*lpMem);
    *lpMem = 0LL;
  }
  *v2 = 0LL;
  lpMem[3] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
