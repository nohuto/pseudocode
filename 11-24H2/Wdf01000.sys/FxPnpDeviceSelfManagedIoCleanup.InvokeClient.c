/*
 * XREFs of ?InvokeClient@FxPnpDeviceSelfManagedIoCleanup@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPnpDeviceSelfManagedIoCleanup::InvokeClient(FxPnpDeviceSelfManagedIoCleanup *this)
{
  void (__fastcall *m_Method)(WDFDEVICE__ *); // rax

  m_Method = this->m_Method;
  if ( m_Method )
  {
    m_Method(this->m_Device);
  }
  return 0LL;
}
