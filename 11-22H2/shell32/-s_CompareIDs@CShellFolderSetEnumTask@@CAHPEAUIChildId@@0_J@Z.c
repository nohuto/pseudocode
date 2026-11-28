/*
 * XREFs of ?s_CompareIDs@CShellFolderSetEnumTask@@CAHPEAUIChildId@@0_J@Z @ 0x1801BEF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall CShellFolderSetEnumTask::s_CompareIDs(void *p1, void *p2, LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p1 + 24LL))(p1);
  v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p2 + 24LL))(p2);
  return (*(__int16 (__fastcall **)(LPARAM, _QWORD, __int64, __int64))(*(_QWORD *)lParam + 56LL))(lParam, 0LL, v5, v6);
}
