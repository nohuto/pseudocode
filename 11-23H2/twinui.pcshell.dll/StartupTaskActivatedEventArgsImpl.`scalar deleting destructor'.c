/*
 * XREFs of ??_GStartupTaskActivatedEventArgsImpl@@EEAAPEAXI@Z
 * Callers:
 *     ??_EStartupTaskActivatedEventArgsImpl@@GLI@EAAPEAXI@Z
 * Callees:
 *     ??1StartupTaskActivatedEventArgsImpl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HSTRING *__fastcall StartupTaskActivatedEventArgsImpl::`scalar deleting destructor'(HSTRING *this, char a2)
{
  StartupTaskActivatedEventArgsImpl::~StartupTaskActivatedEventArgsImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
