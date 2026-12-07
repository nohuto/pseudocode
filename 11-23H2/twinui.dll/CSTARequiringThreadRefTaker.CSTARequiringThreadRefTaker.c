/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QEAA@XZ
 * Callers:
 *     ??0CActivationErrorPopupHost@@QEAA@XZ
 *     ??0CFileUpdateResult@@QEAA@XZ
 *     ??0CSplashScreenEvents@@QEAA@XZ
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z
 *     ??0CStorageLibraryUI@@QEAA@XZ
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
