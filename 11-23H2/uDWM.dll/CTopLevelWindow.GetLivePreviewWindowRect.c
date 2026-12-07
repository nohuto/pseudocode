/*
 * XREFs of ?GetLivePreviewWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 * Callers:
 *     ?_IsEligibleForLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAJPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 * Callees:
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 */

struct tagRECT *__fastcall CTopLevelWindow::GetLivePreviewWindowRect(
        CTopLevelWindow *this,
        struct tagRECT *__return_ptr retstr,
        char a3,
        int *a4)
{
  LOBYTE(a4) = 1;
  CTopLevelWindow::GetActualWindowRect(this, retstr, 0LL, a4, 1);
  if ( a3 && (*((_BYTE *)this + 248) & 4) == 0 )
  {
    retstr->left -= *((_DWORD *)this + 173);
    retstr->top -= *((_DWORD *)this + 175);
    retstr->right += *((_DWORD *)this + 174);
    retstr->bottom += *((_DWORD *)this + 176);
  }
  return retstr;
}
