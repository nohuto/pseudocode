/*
 * XREFs of ?AddRef@PhoneCallAudio@@UEAAKXZ
 * Callers:
 *     ?AddRef@PhoneCallAudio@@W7EAAKXZ
 *     ?AddRef@PhoneCallAudio@@WBA@EAAKXZ
 *     ?AddRef@PhoneCallAudio@@WBI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall PhoneCallAudio::AddRef(PhoneCallAudio *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
