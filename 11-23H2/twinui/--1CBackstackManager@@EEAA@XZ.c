/*
 * XREFs of ??1CBackstackManager@@EEAA@XZ @ 0x18008E840
 * Callers:
 *     ??_ECBackstackManager@@EEAAPEAXI@Z @ 0x18008E800 (--_ECBackstackManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x180013B5C (-_FreeBucket@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBackstackManager::~CBackstackManager(CBackstackManager *this)
{
  char *v2; // rbx
  unsigned int v3; // esi

  v2 = (char *)this + 152;
  if ( *((_QWORD *)this + 21) )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 39) )
    {
      do
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
          v2,
          *((_QWORD *)v2 + 2) + 56LL * v3++);
      while ( v3 < *((_DWORD *)v2 + 1) );
    }
    LocalFree(*((HLOCAL *)v2 + 2));
    *((_QWORD *)v2 + 2) = 0LL;
  }
  *(_DWORD *)v2 = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 16);
  *((_DWORD *)this + 31) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CBackstackManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
