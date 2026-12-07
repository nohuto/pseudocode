/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     __security_check_cookie
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  volatile signed __int32 *v5; // rax
  volatile signed __int32 **v7; // rsi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    _InterlockedIncrement(v5);
  }
  v7 = (volatile signed __int32 **)*((_QWORD *)this + 4);
  if ( v7 )
  {
    SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v7 + 3);
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    memset_0(pszPath, 0, 0x208uLL);
    if ( (int)CSlideshow::s_GetCurrentWallpaper((char *)pszPath) < 0 || !PathFileExistsW(pszPath) )
    {
      *a2 = 10;
    }
    CFileSource::Release((CFileSource *)v7);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)a2,
      L"CSlideshowWorker::ReloadFileSourceWorkItem",
      0,
      *a2,
      a3);
  }
  return 0LL;
}
