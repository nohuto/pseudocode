/*
 * XREFs of _anonymous_namespace_::FindFileHandle::Close @ 0x1805DB2D8
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18003F600 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
