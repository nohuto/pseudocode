/*
 * XREFs of ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z @ 0x18015AC5C
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x18015C624 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_InitCoro$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::`vftable';
  *(_DWORD *)(a1 + 8) = 1;
  __ExceptionPtrCreate((void *)(a1 + 24));
  _Mtx_init_in_situ((_Mtx_t)(a1 + 40), 2);
  _Cnd_init_in_situ((_Cnd_t)(a1 + 120));
  *(_DWORD *)(a1 + 196) = 0;
  result = a1;
  *(_WORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 202) = 0;
  return result;
}
