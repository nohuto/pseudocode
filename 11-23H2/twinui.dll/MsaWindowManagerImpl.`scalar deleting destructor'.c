/*
 * XREFs of ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1MsaWindowManagerImpl@@UEAA@XZ
 */

MsaWindowManagerImpl *__fastcall MsaWindowManagerImpl::`scalar deleting destructor'(
        MsaWindowManagerImpl *this,
        char a2)
{
  MsaWindowManagerImpl::~MsaWindowManagerImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
