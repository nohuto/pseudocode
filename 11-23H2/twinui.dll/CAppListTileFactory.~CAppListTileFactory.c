/*
 * XREFs of ??1CAppListTileFactory@@UEAA@XZ
 * Callers:
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall CAppListTileFactory::~CAppListTileFactory(CAppListTileFactory *this)
{
  shell::TaskScheduler *v2; // rcx

  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
  {
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  }
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 7) = -1073741823;
}
