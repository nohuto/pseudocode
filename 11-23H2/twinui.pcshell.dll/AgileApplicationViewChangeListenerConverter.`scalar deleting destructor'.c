/*
 * XREFs of ??_GAgileApplicationViewChangeListenerConverter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AgileApplicationViewChangeListenerConverter@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AgileApplicationViewChangeListenerConverter *__fastcall AgileApplicationViewChangeListenerConverter::`scalar deleting destructor'(
        AgileApplicationViewChangeListenerConverter *this,
        char a2)
{
  AgileApplicationViewChangeListenerConverter::~AgileApplicationViewChangeListenerConverter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
