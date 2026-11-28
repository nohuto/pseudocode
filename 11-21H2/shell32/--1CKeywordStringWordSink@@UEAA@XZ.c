/*
 * XREFs of ??1CKeywordStringWordSink@@UEAA@XZ @ 0x180338590
 * Callers:
 *     ??_ECKeywordStringWordSink@@UEAAPEAXI@Z @ 0x1803385C0 (--_ECKeywordStringWordSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CKeywordStringWordSink::~CKeywordStringWordSink(CKeywordStringWordSink *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
