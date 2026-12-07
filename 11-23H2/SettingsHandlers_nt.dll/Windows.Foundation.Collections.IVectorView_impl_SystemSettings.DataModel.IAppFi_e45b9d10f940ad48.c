/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<SystemSettings::DataModel::IAppFilterCallback *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<SystemSettings::DataModel::IAppFilterCallback *,1>,SystemSettings::DataModel::IAppFilterCallback *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
