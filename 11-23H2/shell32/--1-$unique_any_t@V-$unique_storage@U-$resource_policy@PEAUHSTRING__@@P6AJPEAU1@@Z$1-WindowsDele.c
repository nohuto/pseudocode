/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801A04DC
 * Callers:
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x180015B70 (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator() @ 0x18013CE04 (_lambda_9e3699dcbbc1a9c442c5a5948c287665_--operator().c)
 *     __lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()_::_1_::dtor$6 @ 0x18013D23B (__lambda_9e3699dcbbc1a9c442c5a5948c287665_--operator()_--_1_--dtor$6.c)
 *     _ShellExecuteNormal_::_1_::dtor$1 @ 0x180185E86 (_ShellExecuteNormal_--_1_--dtor$1.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$3 @ 0x180186D94 (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$3.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$4 @ 0x180186DA6 (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$4.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$6 @ 0x180186DB8 (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$6.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$11 @ 0x180186DCA (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$11.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$8 @ 0x180188DE7 (_GetPidlsFromTaskbarLayout_--_1_--dtor$8.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$9 @ 0x180188DF9 (_GetPidlsFromTaskbarLayout_--_1_--dtor$9.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$10 @ 0x180188E0B (_GetPidlsFromTaskbarLayout_--_1_--dtor$10.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18034A810 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     _GetPublisherFromAppId_::_1_::dtor$5 @ 0x18034AAC6 (_GetPublisherFromAppId_--_1_--dtor$5.c)
 *     _CLauncherOptions::put_FallbackUri_::_1_::dtor$0 @ 0x180361896 (_CLauncherOptions--put_FallbackUri_--_1_--dtor$0.c)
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
    return WindowsDeleteString(v1);
  return result;
}
