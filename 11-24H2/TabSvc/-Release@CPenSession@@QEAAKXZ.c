/*
 * XREFs of ?Release@CPenSession@@QEAAKXZ @ 0x180034FC0
 * Callers:
 *     ??1?$com_ptr_t@VCPenSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C81C (--1-$com_ptr_t@VCPenSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180023E9C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenSession::Release(CPenSession *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPenSession *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  return v1;
}
