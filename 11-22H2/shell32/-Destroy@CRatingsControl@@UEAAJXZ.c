/*
 * XREFs of ?Destroy@CRatingsControl@@UEAAJXZ @ 0x1804C7F00
 * Callers:
 *     ?Destroy@CRatingsControl@@W7EAAJXZ @ 0x1801784B0 (-Destroy@CRatingsControl@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::Destroy(CRatingsControl *this)
{
  HWND v2; // rcx

  *((_DWORD *)this + 26) = 1;
  v2 = (HWND)*((_QWORD *)this + 14);
  if ( v2 )
  {
    *((_QWORD *)this + 14) = 0LL;
    DestroyWindow(v2);
  }
  *((_DWORD *)this + 55) = 0;
  return 0LL;
}
