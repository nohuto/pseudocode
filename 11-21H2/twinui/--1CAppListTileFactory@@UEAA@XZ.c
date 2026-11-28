/*
 * XREFs of ??1CAppListTileFactory@@UEAA@XZ @ 0x1802A4130
 * Callers:
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802A4180 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180294A9C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CAppListTileFactory::~CAppListTileFactory(CAppListTileFactory *this)
{
  shell::TaskScheduler *v2; // rcx

  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 7) = -1073741823;
}
