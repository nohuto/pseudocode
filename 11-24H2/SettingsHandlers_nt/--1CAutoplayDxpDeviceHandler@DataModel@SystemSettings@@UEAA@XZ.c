/*
 * XREFs of ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F73DC
 * Callers:
 *     ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7490 (--_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::~CAutoplayDxpDeviceHandler(HSTRING *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(this + 28);
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler((SystemSettings::DataModel::CAutoplayDeviceHandler *)this);
}
