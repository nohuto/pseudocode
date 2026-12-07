/*
 * XREFs of ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CRatingsControl::_SetVisibleStars(CRatingsControl *this, const struct RatingValue *a2)
{
  HWND v4; // rcx

  if ( *(_DWORD *)a2 != *((_DWORD *)this + 64) )
  {
    v4 = (HWND)*((_QWORD *)this + 20);
    if ( v4 )
    {
      InvalidateRect(v4, 0LL, 1);
    }
  }
  *((_DWORD *)this + 64) = *(_DWORD *)a2;
}
