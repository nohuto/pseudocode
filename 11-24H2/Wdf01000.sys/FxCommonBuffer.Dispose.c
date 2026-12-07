/*
 * XREFs of ?Dispose@FxCommonBuffer@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCleanup@FxObject@@QEAAXXZ
 *     ?FreeCommonBuffer@FxCommonBuffer@@QEAAXXZ
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall FxCommonBuffer::Dispose(FxCommonBuffer *this, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char v5; // bl

  v5 = 0;
  if ( (unsigned int)Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline((__int64)this, a2, a3, a4)
    && this->m_DmaEnabler->m_RunningUserModeDriver )
  {
    FxObject::CallCleanup(this);
  }
  else
  {
    v5 = 1;
  }
  FxCommonBuffer::FreeCommonBuffer(this);
  return v5;
}
