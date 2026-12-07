/*
 * XREFs of ??_GHotKeyCallback@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HotKeyCallback@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HotKeyCallback *__fastcall HotKeyCallback::`scalar deleting destructor'(HotKeyCallback *this, char a2)
{
  HotKeyCallback::~HotKeyCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
