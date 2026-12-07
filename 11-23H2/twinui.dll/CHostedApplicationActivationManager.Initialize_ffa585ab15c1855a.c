/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 176,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
