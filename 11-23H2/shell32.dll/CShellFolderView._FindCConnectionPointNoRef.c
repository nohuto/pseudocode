/*
 * XREFs of ?_FindCConnectionPointNoRef@CShellFolderView@@EEAAPEAVCConnectionPoint@@HAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

struct CConnectionPoint *__fastcall CShellFolderView::_FindCConnectionPointNoRef(
        CShellFolderView *this,
        int a2,
        struct _GUID *a3)
{
  CShellFolderView *v3; // r9
  __int64 v4; // rax

  v3 = this;
  v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&DIID_DShellFolderViewEvents.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&DIID_DShellFolderViewEvents.Data1 )
  {
    v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)DIID_DShellFolderViewEvents.Data4;
  }
  if ( !v4 || a2 && IsEqualGUID(a3, &IID_IDispatch) )
  {
    return (CShellFolderView *)((char *)v3 + 88);
  }
  else
  {
    return 0LL;
  }
}
