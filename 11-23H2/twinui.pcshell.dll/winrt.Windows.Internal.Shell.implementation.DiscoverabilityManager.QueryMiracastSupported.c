/*
 * XREFs of ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     QueryMiracastDisplayDeviceSupport
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::QueryMiracastSupported(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( dword_180990200 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180990200);
    if ( dword_180990200 == -1 )
    {
      byte_18098D8F0 = QueryMiracastDisplayDeviceSupport((__int64)v2) >= 0;
      Init_thread_footer(&dword_180990200);
    }
  }
  return byte_18098D8F0;
}
