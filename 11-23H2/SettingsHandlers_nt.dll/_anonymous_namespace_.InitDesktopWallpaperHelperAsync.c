/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2
 */

__int64 __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync(__int64 a1)
{
  void *v2; // rax
  int v4; // [rsp+70h] [rbp+8h] BYREF

  v2 = operator new(57LL);
  v4 = 0;
  anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2(&v4, (__int64)v2 + 32, a1);
  return a1;
}
