/*
 * XREFs of ??1CD2DContext@@UEAA@XZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ??_GCD2DContext@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CD2DContext::~CD2DContext(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx

  *this = (volatile signed __int32 *)&CD2DContext::`vftable';
  CD2DContext::DestroyDeviceResources((CD2DContext *)this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)(this + 41));
  v2 = this[40];
  if ( v2 )
  {
    this[40] = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)(this + 35));
  CDrawListBatchManager::~CDrawListBatchManager(this + 1);
}
