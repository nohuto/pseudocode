/*
 * XREFs of ??_ECAudioSessionPropertyStore@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSessionPropertyStore@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioSessionPropertyStore *__fastcall CAudioSessionPropertyStore::`vector deleting destructor'(
        CAudioSessionPropertyStore *this,
        char a2)
{
  CAudioSessionPropertyStore::~CAudioSessionPropertyStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
