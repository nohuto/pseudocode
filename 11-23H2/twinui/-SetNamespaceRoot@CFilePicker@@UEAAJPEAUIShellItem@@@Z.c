/*
 * XREFs of ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x18032D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x18032DC98 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetNamespaceRoot(IUnknown **this, IUnknown *a2)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer((CFilePicker *)this);
  if ( v4 >= 0 )
    IUnknown_Set(this + 13, a2);
  return (unsigned int)v4;
}
