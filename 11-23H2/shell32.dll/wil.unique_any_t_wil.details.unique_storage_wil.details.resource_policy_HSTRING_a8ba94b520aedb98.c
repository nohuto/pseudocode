/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z
 *     __lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()_::_1_::dtor$6
 *     _CLauncherOptions::put_FallbackUri_::_1_::dtor$0
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$10
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$8
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$9
 *     _GetPublisherFromAppId_::_1_::dtor$5
 *     _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()
 *     _ShellExecuteNormal_::_1_::dtor$1
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$11
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$3
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$4
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$6
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return WindowsDeleteString(v1);
  }
  return result;
}
