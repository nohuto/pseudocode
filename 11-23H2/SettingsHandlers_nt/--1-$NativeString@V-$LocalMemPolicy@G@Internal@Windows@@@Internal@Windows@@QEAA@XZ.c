/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18007702C
 * Callers:
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x18026507D (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::FormatMessageArgAlloc_::_1_::dtor$0 @ 0x1802684F2 (_SystemSettings--DataModel--FormatMessageArgAlloc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>()
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free();
}
