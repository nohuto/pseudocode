/*
 * XREFs of ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEBGPEAVBluetoothMute@2@PEAUIControlChangeNotify@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
        struct IControlChangeNotify *a1,
        __int64 a2)
{
  struct IControlChangeNotifyVtbl *lpVtbl; // rdi

  lpVtbl = a1->lpVtbl;
  a1->lpVtbl = (struct IControlChangeNotifyVtbl *)a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IControlChangeNotifyVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  return (__int64 *)a1;
}
