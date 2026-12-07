/*
 * XREFs of ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall CAppListTileElement::PopulateTileEvent(CAppListTileElement *this, struct TileEvent *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  memset_0(a2, 0, 0x50uLL);
  *((_QWORD *)a2 + 5) = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)a2 + 8, (__int64 *)this + 6);
  *((_QWORD *)a2 + 6) = &pszDefault;
  v4 = *((_QWORD *)this + 5);
  v6 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
  v5 = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 7) = v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
