/*
 * XREFs of ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::Background_SuggestedColors::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::Background_SuggestedColors::~Background_SuggestedColors(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
