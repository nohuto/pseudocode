/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180178940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3,
        __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 176,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
}
