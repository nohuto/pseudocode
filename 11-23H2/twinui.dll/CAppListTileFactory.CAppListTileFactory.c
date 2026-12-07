/*
 * XREFs of ??0CAppListTileFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     IsComCtl32Present
 */

CAppListTileFactory *__fastcall CAppListTileFactory::CAppListTileFactory(CAppListTileFactory *this)
{
  BOOLEAN v2; // al
  int v3; // r8d

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>((__int64)this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 8) = -2147024875;
  *((_DWORD *)this + 9) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 10) = v3;
  *((_DWORD *)this + 8) = CDUIResourceManager::InitThread((__int64)g_DUIresmgrTileUIFactory, 0x10002u, v3);
  *(_QWORD *)this = &CAppListTileFactory::`vftable';
  *((_QWORD *)this + 1) = &CAppListTileFactory::`vftable'{for `IExtensionListTileFactory'};
  *((_QWORD *)this + 2) = &CAppListTileFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISimpleTileFactory>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  RegisterPVLBehaviorFactory();
  return this;
}
