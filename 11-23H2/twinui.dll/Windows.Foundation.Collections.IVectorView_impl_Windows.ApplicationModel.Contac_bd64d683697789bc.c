/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
