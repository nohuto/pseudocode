/*
 * XREFs of _lambda_a969e47f7046c3b249f0eecedef81977_::operator()
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callees:
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 */

__int64 __fastcall lambda_a969e47f7046c3b249f0eecedef81977_::operator()(CListViewHost **a1)
{
  int updated; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*a1 + 216));
  if ( updated < 0 )
  {
    v3 = 2672LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*a1 + 216), 0LL);
  if ( updated < 0 )
  {
    v3 = 2673LL;
    goto LABEL_3;
  }
  if ( (*((_BYTE *)*a1 + 1016) & 1) == 0 )
  {
    updated = CListViewHost::ClearDesktopSorting(*a1);
    if ( updated < 0 )
    {
      v3 = 2681LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
