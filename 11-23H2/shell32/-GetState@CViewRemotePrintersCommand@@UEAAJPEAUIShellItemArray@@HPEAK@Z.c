/*
 * XREFs of ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x1803113E8 (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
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
  GUID rguid1; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  v7 = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, &v7);
  if ( FolderFromSelection >= 0 )
  {
    if ( v7 )
    {
      FolderFromSelection = IUnknown_GetClassID(v7, &rguid1);
      if ( FolderFromSelection >= 0 )
      {
        if ( IsEqualGUID(&rguid1, &CLSID_NetworkServer) )
          *a4 = 0;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)FolderFromSelection;
}
