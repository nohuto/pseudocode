/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ @ 0x1800A4F6C
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180025B10 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x180056558 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1800A167C (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ?Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ @ 0x1801EDD4C (-Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::Initialize_::_1_::dtor$0 @ 0x1802C5D95 (_SystemSettings--Personalization--SaveCustomThemeHelper--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     __std_init_once_link_alternate_names_and_abort @ 0x180060F78 (__std_init_once_link_alternate_names_and_abort.c)
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
    _std_init_once_link_alternate_names_and_abort();
}
