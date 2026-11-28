/*
 * XREFs of ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180336030
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803369A4 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetTargetFolderLibrary(IUnknown **this, IUnknown *a2)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer((CFilePicker *)this);
  if ( v4 >= 0 )
    IUnknown_Set(this + 15, a2);
  return (unsigned int)v4;
}
