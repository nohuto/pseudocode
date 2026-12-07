/*
 * XREFs of ??_GCApplicationTracker@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationTracker@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CApplicationTracker *__fastcall CApplicationTracker::`scalar deleting destructor'(CApplicationTracker *this, char a2)
{
  CApplicationTracker::~CApplicationTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
