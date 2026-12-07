/*
 * XREFs of ??1?$CAutoPtr@UDefaultChangedContext@@@ATL@@QEAA@XZ
 * Callers:
 *     _CMonitorManager::OnDefaultDeviceChanged_::_1_::dtor$1
 * Callees:
 *     ??_GDefaultChangedContext@@QEAAPEAXI@Z
 */

DefaultChangedContext *__fastcall ATL::CAutoPtr<DefaultChangedContext>::~CAutoPtr<DefaultChangedContext>(
        DefaultChangedContext **a1)
{
  DefaultChangedContext *v2; // rcx
  DefaultChangedContext *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = DefaultChangedContext::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
