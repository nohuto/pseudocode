/*
 * XREFs of _lambda_a969e47f7046c3b249f0eecedef81977_::operator() @ 0x18012AB9C
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18056557C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A37F4 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055F158 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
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
      (void *)v3,
      (int)"shell\\shell32\\listviewhost.cpp",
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
