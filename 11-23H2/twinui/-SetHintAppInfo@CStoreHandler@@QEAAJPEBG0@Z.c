/*
 * XREFs of ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x1802803B4
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180282CDC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CStoreHandler::SetHintAppInfo(
        CStoreHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // r9

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 24,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             a4);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 48,
             (__int64)a3,
             0xFFFFFFFFFFFFFFFFuLL,
             v7);
  return result;
}
