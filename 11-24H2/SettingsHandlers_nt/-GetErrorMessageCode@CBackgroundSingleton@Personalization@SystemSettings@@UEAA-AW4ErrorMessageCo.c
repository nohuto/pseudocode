/*
 * XREFs of ?GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x1801DDF60
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801DFEA4 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::GetErrorMessageCode(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 40;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 40));
  return *(unsigned int *)(v1 + 520);
}
