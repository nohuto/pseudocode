/*
 * XREFs of ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewRemotePrintersCommand::GetState(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int FolderFromSelection; // ebx
  struct IShellFolder *v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  v7 = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, &v7);
  if ( FolderFromSelection >= 0 )
  {
    if ( v7 )
    {
      FolderFromSelection = IUnknown_GetClassID((__int64)v7, (__int64)v8);
      if ( FolderFromSelection >= 0 && IsEqualGUID(v8, &CLSID_NetworkServer) )
      {
        *a4 = 0;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)FolderFromSelection;
}
