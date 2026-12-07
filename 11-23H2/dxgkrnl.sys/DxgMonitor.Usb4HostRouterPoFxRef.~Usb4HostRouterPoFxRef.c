/*
 * XREFs of ??1Usb4HostRouterPoFxRef@DxgMonitor@@QEAA@XZ
 * Callers:
 *     ??1MonitorUsb4State@DxgMonitor@@QEAA@XZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?RemoveUsb4HRPowerRef@Usb4HostRouterPoFxRef@DxgMonitor@@QEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 */

void __fastcall DxgMonitor::Usb4HostRouterPoFxRef::~Usb4HostRouterPoFxRef(DxgMonitor::Usb4HostRouterPoFxRef *this)
{
  if ( *((_BYTE *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *(_QWORD *)this )
  {
    WdLogSingleEntry0(1LL);
  }
  DxgMonitor::Usb4HostRouterPoFxRef::RemoveUsb4HRPowerRef(this);
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    (struct FlipManagerObject **)this,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((struct FlipManagerObject **)this);
}
