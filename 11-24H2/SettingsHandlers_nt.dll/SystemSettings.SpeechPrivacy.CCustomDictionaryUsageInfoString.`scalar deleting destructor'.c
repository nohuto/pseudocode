/*
 * XREFs of ??_GCCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::~CCustomDictionaryUsageInfoString(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
