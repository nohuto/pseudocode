/*
 * XREFs of ?CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenuCallback::CallBack(
        CDefFolderMenuCallback *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5)
{
  if ( a5 == 1 )
  {
    return 0LL;
  }
  if ( a5 == 2 || a5 == 5 || a5 == 11 || a5 - 15 < 2 )
  {
    return 1LL;
  }
  return 2147500033LL;
}
