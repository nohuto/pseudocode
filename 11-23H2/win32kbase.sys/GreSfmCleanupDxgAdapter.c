/*
 * XREFs of ?GreSfmCleanupDxgAdapter@@YAXI@Z
 * Callers:
 *     GreSfmCleanupPresentHistory
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall GreSfmCleanupDxgAdapter(unsigned int a1)
{
  __int64 DxgkWin32kInterface; // rax
  __int64 v3; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  if ( (*(int (__fastcall **)(_QWORD))(DxgkWin32kInterface + 136))(a1) >= 0 )
  {
    v3 = DxDdGetDxgkWin32kInterface();
    (*(void (__fastcall **)(_QWORD))(v3 + 112))(a1);
  }
}
