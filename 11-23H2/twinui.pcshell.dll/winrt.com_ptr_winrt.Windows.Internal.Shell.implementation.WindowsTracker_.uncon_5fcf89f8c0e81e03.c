/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ?release_ref@?$com_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 * Callees:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 *     ?final_release@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@SA?AUfire_and_forget@6@V?$unique_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@Z
 */

char __fastcall winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowsTracker>::unconditional_release_ref(
        __int64 *a1)
{
  __int64 v1; // rbx
  signed __int64 v2; // rax
  int v3; // ecx
  signed __int64 v4; // rtt
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 8);
  while ( v2 >= 0 )
  {
    v3 = v2 - 1;
    v4 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 8), v2 - 1, v2);
    if ( v4 == v2 )
    {
      goto LABEL_4;
    }
  }
  LODWORD(v2) = winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * v2));
  v3 = v2;
LABEL_4:
  if ( !v3 )
  {
    _InterlockedExchange64((volatile __int64 *)(v1 + 8), 1LL);
    v6 = v1;
    LOBYTE(v2) = winrt::Windows::Internal::Shell::implementation::WindowsTracker::final_release(&v6);
  }
  return v2;
}
