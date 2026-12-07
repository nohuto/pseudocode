/*
 * XREFs of ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 *     __security_check_cookie
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::WallpaperChangedWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  if ( (int)CSlideshow::s_GetCurrentWallpaper((char *)String1) >= 0 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 77);
    if ( (v6 || String1[0]) && CompareStringOrdinal(String1, -1, v6, -1, 1) != 2 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowWorker *)((char *)this + 16), 0LL);
      CSlideshowSettings::Apply((CSlideshowWorker *)((char *)this + 16), 1);
    }
  }
  CoTaskMemFree(*((LPVOID *)this + 77));
  *((_QWORD *)this + 77) = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v8, v7, L"CSlideshowWorker::WallpaperChangedWorkItem", 0, *a2, a3);
  }
  return 0LL;
}
