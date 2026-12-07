/*
 * XREFs of ??1?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$13
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::param::async_iterable<winrt::hstring>::~async_iterable<winrt::hstring>(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    *(_QWORD *)a1 = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)a1);
  }
  return result;
}
