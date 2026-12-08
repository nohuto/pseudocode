/*
 * XREFs of ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 * Callers:
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CWallpaperRenderer::s_GetSharedComposition(struct _GUID *a1)
{
  std::_Ref_count_base *v1; // rdx
  _QWORD *result; // rax

  *(_QWORD *)&a1->Data1 = 0LL;
  *(_QWORD *)a1->Data4 = 0LL;
  v1 = qword_180824CB8;
  if ( qword_180824CB8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180824CB8 + 2);
    v1 = qword_180824CB8;
  }
  *(_QWORD *)&a1->Data1 = CWallpaperRenderer::s_sharedComposition;
  result = &a1->Data1;
  *(_QWORD *)a1->Data4 = v1;
  return result;
}
