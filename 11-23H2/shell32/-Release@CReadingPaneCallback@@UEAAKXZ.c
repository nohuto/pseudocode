/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18005C480
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x18005C3A8 (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x18017C3B0 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 *     ?Release@CReadingPaneCallback@@WBI@EAAKXZ @ 0x18017C3D0 (-Release@CReadingPaneCallback@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x18005C4B4 (--_ECReadingPaneCallback@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CReadingPaneCallback::`vector deleting destructor'(this, 1u);
  return v1;
}
