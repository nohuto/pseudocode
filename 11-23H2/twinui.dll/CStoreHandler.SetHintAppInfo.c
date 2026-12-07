/*
 * XREFs of ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall CStoreHandler::SetHintAppInfo(
        CStoreHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 24,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 48,
             (__int64)a3,
             0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
