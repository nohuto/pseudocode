/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180699260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1656 (-Release@CFileSource@@QEAAKXZ.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18069898C (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x18069A040 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x18069A3E0 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18069A4CC (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 */

__int64 __fastcall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  volatile signed __int32 *v5; // rax
  CFileSource *v7; // rsi
  unsigned int v8; // edx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v5 )
    _InterlockedIncrement(v5);
  v7 = (CFileSource *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>((char *)v7 + 24);
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    memset_0(pszPath, 0, 0x208uLL);
    if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v8) < 0 || !PathFileExistsW(pszPath) )
      *a2 = 10;
    CFileSource::Release(v7);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      (_DWORD)this,
      (_DWORD)a2,
      (unsigned int)L"CSlideshowWorker::ReloadFileSourceWorkItem",
      0,
      *a2,
      a3);
  return 0LL;
}
