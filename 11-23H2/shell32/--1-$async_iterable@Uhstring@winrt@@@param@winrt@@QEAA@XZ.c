/*
 * XREFs of ??1?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x18060A444
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159ED0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$13 @ 0x18015A60E (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$13.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::param::async_iterable<winrt::hstring>::~async_iterable<winrt::hstring>(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 8) )
    *(_QWORD *)a1 = 0LL;
  if ( *(_QWORD *)a1 )
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)a1);
  return result;
}
