/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 * Callers:
 *     s_InitThread
 * Callees:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z
 *     ??0CSettingsFlowController@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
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
  v4 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3, this + 17);
LABEL_4:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return v4;
}
