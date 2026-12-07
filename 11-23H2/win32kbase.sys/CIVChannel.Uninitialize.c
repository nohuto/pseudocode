/*
 * XREFs of ?Uninitialize@CIVChannel@@QEAAXXZ
 * Callers:
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     IVWorkerThread
 * Callees:
 *     _guard_dispatch_icall_nop
 *     isChildPartition
 */

void __fastcall CIVChannel::Uninitialize(CIVChannel *this)
{
  if ( isChildPartition((__int64)this) )
  {
    if ( gpfnIVCloseChildChannel )
    {
      gpfnIVCloseChildChannel(*((_DWORD *)this + 2));
    }
  }
}
