/*
 * XREFs of ?GetCornerRadius@CTopLevelWindow@@QEBAHXZ
 * Callers:
 *     ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAJPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 * Callees:
 *     ?s_ChooseWindowFrameFromStyle@CTopLevelWindow@@CAPEAUWindowFrame@1@I_N0@Z
 */

__int64 __fastcall CTopLevelWindow::GetCornerRadius(CTopLevelWindow *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  struct CTopLevelWindow::WindowFrame *v3; // rax

  v1 = *((_QWORD *)this + 94);
  v2 = 0;
  if ( *(int *)(v1 + 116) >= 0 )
  {
    v3 = CTopLevelWindow::s_ChooseWindowFrameFromStyle(*((_DWORD *)this + 156), 1, (*(_BYTE *)(v1 + 675) & 0x10) != 0);
    if ( v3 )
    {
      return *((unsigned int *)v3 + 466);
    }
  }
  return v2;
}
