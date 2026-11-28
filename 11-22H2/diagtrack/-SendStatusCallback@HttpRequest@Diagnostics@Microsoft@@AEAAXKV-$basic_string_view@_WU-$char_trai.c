/*
 * XREFs of ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F4100
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003FF9C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendStatusCallback(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 )
    {
      v6 = *a3;
      v7 = a2;
      return (*(__int64 (__fastcall **)(__int64, int *, __int128 *))(*(_QWORD *)v4 + 16LL))(v4, &v7, &v6);
    }
  }
  return result;
}
