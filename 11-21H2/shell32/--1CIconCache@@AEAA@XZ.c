/*
 * XREFs of ??1CIconCache@@AEAA@XZ @ 0x1802C5244
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     DestroyHashItemTableCallback @ 0x1801E7A24 (DestroyHashItemTableCallback.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x1802C52AC (--1CRecoveryTable@@QEAA@XZ.c)
 */

void __fastcall CIconCache::~CIconCache(CIconCache *this)
{
  void **v2; // rcx
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CIconCache::`vftable';
  v2 = (void **)*((_QWORD *)this + 7);
  if ( v2 )
    DestroyHashItemTableCallback(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 10);
  CRecoveryTable::~CRecoveryTable((CIconCache *)((char *)this + 40));
  v3 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    DSA_Destroy(v3);
    *((_QWORD *)this + 3) = 0LL;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 1) = 0LL;
  }
}
