/*
 * XREFs of _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180007820
 * Callers:
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x180007658 (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c785ec2fede345fb65fc7503a339b520_::operator()(_DWORD **a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( **a1 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2), (int)result >= 0) )
  {
    if ( *a1[1] || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2), (int)result >= 0) )
    {
      if ( *a1[2] || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2), (int)result >= 0) )
      {
        if ( !*a1[3] )
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
      }
    }
  }
  return result;
}
