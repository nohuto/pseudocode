/*
 * XREFs of ?GetMany@?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>,SystemSettings::DataModel::IAppInfo *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
