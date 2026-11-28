/*
 * XREFs of ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18005D804
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801B8380 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator() @ 0x1801B86A4 (_lambda_d62d06b842043f1a59a233d09cef324a_--operator().c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x1801B9B34 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_InitCoro$2.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x1801B9C10 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801BB998 (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x1801BBDE8 (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(_BYTE *a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)a1 && (!a1[8] || !*(_BYTE *)(*(_QWORD *)a1 + 144LL)) )
    return 1;
  return result;
}
