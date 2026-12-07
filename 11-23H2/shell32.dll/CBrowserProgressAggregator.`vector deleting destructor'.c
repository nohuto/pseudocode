/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
