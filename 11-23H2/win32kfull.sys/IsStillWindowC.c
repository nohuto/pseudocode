/*
 * XREFs of ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall IsStillWindowC(HWND a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned __int64)a1 < 2 || a1 == (HWND)-2LL || a1 == (HWND)-1LL )
  {
    return 1LL;
  }
  LOBYTE(v1) = HMValidateHandleNoSecure((int)a1, 1) != 0;
  return v1;
}
