/*
 * XREFs of BindCtx_CreateWithObjectParam_3 @ 0x18033A850
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18033DE84 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_3 @ 0x18033A7C4 (BindCtx_AddObjectParam_3.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_3(__int64 a1, IBindCtx *a2, __int64 *a3)
{
  int BindCtx; // ebx
  CDummyUnknown *v6; // r8
  LPBC v7; // rcx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = (__int64)a2;
  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, (LPBC *)&v9);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_3(v9, a1, v6);
    if ( BindCtx >= 0 )
    {
      v7 = (LPBC)v9;
      *a3 = v9;
      ((void (__fastcall *)(LPBC))v7->AddRef)(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)BindCtx;
}
