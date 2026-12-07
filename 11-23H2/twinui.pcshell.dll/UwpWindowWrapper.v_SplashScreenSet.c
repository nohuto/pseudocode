/*
 * XREFs of ?v_SplashScreenSet@UwpWindowWrapper@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetImageLocationNoLock@UwpWindowWrapper@@AEAAXURect@Foundation@Windows@@@Z
 */

void __fastcall UwpWindowWrapper::v_SplashScreenSet(UwpWindowWrapper *this)
{
  float v1[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v1 = *(_OWORD *)((char *)this + 708);
  UwpWindowWrapper::SetImageLocationNoLock((__int64)this - 8, v1);
}
