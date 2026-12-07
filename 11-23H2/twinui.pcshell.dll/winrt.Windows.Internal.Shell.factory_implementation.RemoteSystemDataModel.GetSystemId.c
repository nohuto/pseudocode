/*
 * XREFs of ?GetSystemId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBUWindowId@UI@56@@Z
 * Callers:
 *     ?GetSystemId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_K@Z
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetSystemId(
        __int64 a1,
        winrt::hstring *a2,
        _QWORD *a3)
{
  RTL_SRWLOCK *v6; // rsi
  struct winrt::impl::hstring_header *v7; // rdx
  winrt::impl *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v6 = (RTL_SRWLOCK *)(a1 + 128);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 128));
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::TryLookup(
    (__int64 *)(a1 + 152),
    (__int64)&v9,
    a3);
  if ( v10 )
  {
    *(_QWORD *)a2 = winrt::impl::duplicate_hstring(v9, v7);
    if ( v10 )
    {
      winrt::hstring::~hstring((volatile signed __int32 **)&v9);
    }
  }
  else
  {
    winrt::hstring::hstring(a2, &Buffer);
  }
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return a2;
}
