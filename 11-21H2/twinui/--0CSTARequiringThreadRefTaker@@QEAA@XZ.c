/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x18013644C
 * Callers:
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801362F8 (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ??0CFileUpdateResult@@QEAA@XZ @ 0x1803110C0 (--0CFileUpdateResult@@QEAA@XZ.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803C4564 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C574C (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x1803D173C (--0CStorageLibraryUI@@QEAA@XZ.c)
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
  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  return this;
}
