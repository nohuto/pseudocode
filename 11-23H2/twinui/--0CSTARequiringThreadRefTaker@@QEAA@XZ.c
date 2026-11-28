/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x1800989B4
 * Callers:
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x1800988B8 (--0CStorageLibraryUI@@QEAA@XZ.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801652AC (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ??0CFileUpdateResult@@QEAA@XZ @ 0x180307DAC (--0CFileUpdateResult@@QEAA@XZ.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803C0FBC (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C2410 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 * Callees:
 *     <none>
 */

CSTARequiringThreadRefTaker *__fastcall CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(
        CSTARequiringThreadRefTaker *this)
{
  IUnknown **v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  return this;
}
