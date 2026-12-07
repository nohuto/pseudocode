/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z
 */

LPVOID *__fastcall CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        LPVOID *lpMem)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)(lpMem + 1);
  if ( *lpMem )
  {
    for ( i = 0LL; i < *v1; ++i )
    {
      Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'((void **)*lpMem + i);
    }
    CoTaskMemFree(*lpMem);
    *lpMem = 0LL;
  }
  *v1 = 0LL;
  lpMem[3] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
