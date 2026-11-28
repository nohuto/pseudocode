/*
 * XREFs of ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801A2474
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18019E910 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x180197530 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x180199710 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801A0FE0 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801A3598 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromDeviceHandler(
        const unsigned __int16 **this,
        struct IAutoplayDeviceHandler *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IAutoplayDeviceHandler *, struct IAutoplayHandlerList **); // rbx
  int v6; // esi
  struct IAutoplayHandlerList *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, struct IAutoplayHandlerList **))(v2 + 120);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v6 = v5(a2, &v8);
  if ( v6 >= 0 )
  {
    if ( this[3] )
      CAutoplayDialog::_TryAddRecommendedFromList((CAutoplayDialog *)this, v8);
    v6 = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64 *)v8, 0LL, 4);
    if ( v6 >= 0 )
    {
      CAutoplayDialog::_CountGeneralHandlers((CAutoplayDialog *)this, v8);
      (*(void (__fastcall **)(struct IAutoplayDeviceHandler *, _QWORD, char *))(*(_QWORD *)a2 + 96LL))(
        a2,
        0LL,
        (char *)this + 456);
      CAutoPlayHandlerChooser::SelectHandler((CAutoPlayHandlerChooser *)this, this[57]);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
