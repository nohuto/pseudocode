/*
 * XREFs of _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::make_Hstring_::_1_::dtor$0 @ 0x180495FF4
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ @ 0x1801A00F4 (--1HStringWithRelease@-$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ.c)
 */

HRESULT __fastcall WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::make_Hstring_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  HRESULT result; // eax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(*(HSTRING **)(a2 + 64));
  }
  return result;
}
