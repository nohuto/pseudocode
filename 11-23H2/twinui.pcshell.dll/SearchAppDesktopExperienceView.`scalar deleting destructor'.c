/*
 * XREFs of ??_GSearchAppDesktopExperienceView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SearchAppDesktopExperienceView@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SearchAppDesktopExperienceView *__fastcall SearchAppDesktopExperienceView::`scalar deleting destructor'(
        SearchAppDesktopExperienceView *this,
        char a2)
{
  SearchAppDesktopExperienceView::~SearchAppDesktopExperienceView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
