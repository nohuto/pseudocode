/*
 * XREFs of ??$make_self@VSnapFlyoutHost@@PEAUIPrivilegedArrangementOperations@@@winrt@@YA?AU?$com_ptr@VSnapFlyoutHost@@@0@$$QEAPEAUIPrivilegedArrangementOperations@@@Z
 * Callers:
 *     ?InitializeSnapFlyoutHost@CShellSnapComponent@@AEAAJXZ
 * Callees:
 *     ??0SnapFlyoutHost@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
SnapFlyoutHost **__fastcall winrt::make_self<SnapFlyoutHost,IPrivilegedArrangementOperations *>(
        SnapFlyoutHost **a1,
        struct IPrivilegedArrangementOperations **a2)
{
  SnapFlyoutHost *v5; // [rsp+40h] [rbp+8h]

  v5 = (SnapFlyoutHost *)operator new(184LL);
  SnapFlyoutHost::SnapFlyoutHost(v5, *a2);
  *(_QWORD *)v5 = &winrt::impl::heap_implements<SnapFlyoutHost>::`vftable';
  *a1 = v5;
  return a1;
}
