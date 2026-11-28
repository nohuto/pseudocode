/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180089D88
 * Callers:
 *     s_InitThread @ 0x180089CF0 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CC4 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x180089E08 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x18008A0DC (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CAgileObjectContainer **this)
{
  CSettingsFlowController *v2; // rax
  struct IUnknown *v3; // rbx
  unsigned int v4; // ebx
  CSettingsFlowController *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (CSettingsFlowController *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    v6 = 0LL;
    goto LABEL_5;
  }
  v6 = CSettingsFlowController::CSettingsFlowController(v2);
  v3 = (struct IUnknown *)v6;
  if ( !v6 )
  {
LABEL_5:
    v4 = -2147024882;
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(this + 17);
  v4 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3);
LABEL_4:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return v4;
}
