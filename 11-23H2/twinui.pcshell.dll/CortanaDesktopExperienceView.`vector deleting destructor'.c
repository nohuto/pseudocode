/*
 * XREFs of ??_ECortanaDesktopExperienceView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CortanaDesktopExperienceView@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CortanaDesktopExperienceView *__fastcall CortanaDesktopExperienceView::`vector deleting destructor'(
        CortanaDesktopExperienceView *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CortanaDesktopExperienceView::~CortanaDesktopExperienceView(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
