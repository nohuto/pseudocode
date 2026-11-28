/*
 * XREFs of ?GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z @ 0x18054ECC0
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@W7EAAJPEAPEAUHWND__@@@Z @ 0x18014A430 (-GetWindow@CShellFolderViewOC@@W7EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CShellFolderViewOC::GetWindow(__int64 this, _QWORD *a2)
{
  return ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(this, a2);
}
