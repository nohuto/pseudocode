/*
 * XREFs of ?get_ImageLocation@CSplashScreen@@UEAAJPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CSplashScreen::get_ImageLocation(CSplashScreen *this, struct Windows::Foundation::Rect *a2)
{
  float *ImageLocationInternal; // rax
  RTL_SRWLOCK *v5; // rcx
  float v7[4]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  ImageLocationInternal = CSplashScreen::_get_ImageLocationInternal((__int64)this, v7);
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  *(_OWORD *)a2 = *(_OWORD *)ImageLocationInternal;
  ReleaseSRWLockShared(v5);
  return 0LL;
}
