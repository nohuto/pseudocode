/*
 * XREFs of ?Authenticate@CBSCLocalCopyHelper@@UEAAJPEAPEAUHWND__@@PEAPEAG1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBSCLocalCopyHelper::Authenticate(
        HWND *this,
        HWND *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  HWND LastActivePopup; // rax

  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  LastActivePopup = GetLastActivePopup(this[3]);
  *a2 = LastActivePopup;
  return LastActivePopup == 0LL ? 0x80004005 : 0;
}
