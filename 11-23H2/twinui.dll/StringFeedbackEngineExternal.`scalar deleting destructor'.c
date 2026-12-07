/*
 * XREFs of ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1StringFeedbackEngineExternal@@UEAA@XZ
 */

StringFeedbackEngineExternal *__fastcall StringFeedbackEngineExternal::`scalar deleting destructor'(
        StringFeedbackEngineExternal *this,
        char a2)
{
  StringFeedbackEngineExternal::~StringFeedbackEngineExternal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
