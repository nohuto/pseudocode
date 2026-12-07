/*
 * XREFs of ?GetMany@?$IVectorView_impl@U?$AggregateType@PEAVAppInstallInfoRecord@ContentManagement@@PEAUIAppInstallInfoRecord@2@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppInstallInfoRecord@ContentManagement@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVAppInstallInfoRecord@ContentManagement@@PEAUIAppInstallInfoRecord@2@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIAppInstallInfoRecord@ContentManagement@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVAppInstallInfoRecord@ContentManagement@@PEAUIAppInstallInfoRecord@2@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIAppInstallInfoRecord@ContentManagement@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<ContentManagement::AppInstallInfoRecord *,ContentManagement::IAppInstallInfoRecord *>,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<ContentManagement::AppInstallInfoRecord *,ContentManagement::IAppInstallInfoRecord *>,1>,ContentManagement::IAppInstallInfoRecord *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
