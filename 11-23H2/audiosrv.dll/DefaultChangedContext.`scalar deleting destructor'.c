/*
 * XREFs of ??_GDefaultChangedContext@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@UDefaultChangedContext@@@ATL@@QEAA@XZ
 *     ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 *     sub_180085E58
 * Callees:
 *     ??1DefaultChangedContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DefaultChangedContext *__fastcall DefaultChangedContext::`scalar deleting destructor'(DefaultChangedContext *this)
{
  DefaultChangedContext::~DefaultChangedContext(this);
  operator delete(this);
  return this;
}
