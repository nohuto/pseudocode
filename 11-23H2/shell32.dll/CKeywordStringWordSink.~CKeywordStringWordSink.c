/*
 * XREFs of ??1CKeywordStringWordSink@@UEAA@XZ
 * Callers:
 *     ??_ECKeywordStringWordSink@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CKeywordStringWordSink::~CKeywordStringWordSink(CKeywordStringWordSink *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
