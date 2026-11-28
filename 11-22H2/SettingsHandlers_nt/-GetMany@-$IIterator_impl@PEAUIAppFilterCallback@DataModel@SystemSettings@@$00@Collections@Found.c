/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180237760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppFilterCallback *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppFilterCallback *,1>,SystemSettings::DataModel::IAppFilterCallback *>(
           a1,
           a2,
           a3,
           a4);
}
