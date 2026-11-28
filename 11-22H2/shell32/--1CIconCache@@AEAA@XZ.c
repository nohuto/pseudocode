/*
 * XREFs of ??1CIconCache@@AEAA@XZ @ 0x18031EA34
 * Callers:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18000F060 (-Release@CIconCache@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     DestroyHashItemTableCallback @ 0x1802483D0 (DestroyHashItemTableCallback.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x18031EA9C (--1CRecoveryTable@@QEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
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
