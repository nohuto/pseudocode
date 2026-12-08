/*
 * XREFs of ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::ElementData::ElementData(
        __int64 a1,
        __int64 a2,
        struct ISharedBitmap *a3,
        int a4)
{
  *(_QWORD *)a1 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
  {
    ((void (__fastcall *)(struct ISharedBitmap *))a3->lpVtbl->AddRef)(a3);
  }
  *(_DWORD *)(a1 + 16) = a4;
  return a1;
}
