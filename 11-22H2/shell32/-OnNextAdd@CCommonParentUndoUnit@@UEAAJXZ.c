/*
 * XREFs of ?OnNextAdd@CCommonParentUndoUnit@@UEAAJXZ @ 0x180387F40
 * Callers:
 *     ?OnNextAdd@CCommonParentUndoUnit@@WBA@EAAJXZ @ 0x180171470 (-OnNextAdd@CCommonParentUndoUnit@@WBA@EAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::OnNextAdd(CCommonParentUndoUnit *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  return result;
}
