/*
 * XREFs of ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 * Callers:
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?UnregisterTileIfExists@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::EnsureTileRemoved(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::Tiles::ITileNotification *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  RTL_SRWLOCK *v5; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *i; // rbx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a2;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 56LL))(v3, &v8);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  v5 = this + 77;
  AcquireSRWLockExclusive(this + 77);
  Ptr = this[79].Ptr;
  for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
  {
    winrt::Windows::Internal::Shell::implementation::WindowData::UnregisterTileIfExists(
      (winrt::Windows::Internal::Shell::implementation::WindowData *)(i + 3),
      (const struct winrt::guid *)&v8);
  }
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
}
