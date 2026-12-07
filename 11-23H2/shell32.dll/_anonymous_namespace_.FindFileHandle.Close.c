/*
 * XREFs of _anonymous_namespace_::FindFileHandle::Close
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::FindFileHandle::Close(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    *(_QWORD *)a1 = 0LL;
  }
  return result;
}
