/*
 * XREFs of ?CheckFallbackTriggerCondition@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::CheckFallbackTriggerCondition(
        const SYSTEMTIME *this)
{
  _FILETIME FileTime; // [rsp+20h] [rbp-38h] BYREF
  _FILETIME v4; // [rsp+28h] [rbp-30h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  SystemTimeToFileTime(this + 32, &v4);
  return *(_QWORD *)&FileTime - *(_QWORD *)&v4 >= 51840000000000LL;
}
