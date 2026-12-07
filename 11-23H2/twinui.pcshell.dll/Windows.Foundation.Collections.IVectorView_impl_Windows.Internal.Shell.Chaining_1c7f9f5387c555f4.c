/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIChainLink@Chaining@Shell@Internal@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIChainLink@Chaining@Shell@Internal@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIChainLink@Chaining@Shell@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIChainLink@Chaining@Shell@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIChainLink@Chaining@Shell@Internal@Windows@@$00@123@IIPEAPEAUIChainLink@Chaining@Shell@Internal@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::Internal::Shell::Chaining::IChainLink *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Internal::Shell::Chaining::IChainLink *,1>,Windows::Internal::Shell::Chaining::IChainLink *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
