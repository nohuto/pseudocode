/*
 * XREFs of ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL(
        char *a1)
{
  char *v1; // rdi

  v1 = a1 + 168;
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)a1 + 21) + 16LL))(a1 + 168, 0LL);
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 176));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 88LL))(v1);
}
