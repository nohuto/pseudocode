/*
 * XREFs of ??1CIconCache@@AEAA@XZ
 * Callers:
 *     ?Release@CIconCache@@UEAAKXZ
 * Callees:
 *     ??1CRecoveryTable@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     DestroyHashItemTableCallback
 *     DSA_Destroy
 */

void __fastcall CIconCache::~CIconCache(CIconCache *this)
{
  void **v2; // rcx
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CIconCache::`vftable';
  v2 = (void **)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DestroyHashItemTableCallback(v2);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
  CRecoveryTable::~CRecoveryTable((HDSA *)this + 5);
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
