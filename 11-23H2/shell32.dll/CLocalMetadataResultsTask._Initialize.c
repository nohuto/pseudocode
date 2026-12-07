/*
 * XREFs of ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z
 */

__int64 __fastcall CLocalMetadataResultsTask::_Initialize(
        CLocalMetadataResultsTask *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6,
        const unsigned __int16 *a7)
{
  __int64 result; // rax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 184,
             a7,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    return CResultsTaskBase::_Initialize(this, a2, a3, a4, a5, a6);
  }
  return result;
}
