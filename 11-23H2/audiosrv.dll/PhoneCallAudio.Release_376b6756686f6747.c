/*
 * XREFs of ?Release@PhoneCallAudio@@UEAAKXZ
 * Callers:
 *     ?Release@PhoneCallAudio@@W7EAAKXZ
 *     ?Release@PhoneCallAudio@@WBA@EAAKXZ
 *     ?Release@PhoneCallAudio@@WBI@EAAKXZ
 * Callees:
 *     ?Release@CUnknown@@UEAAKXZ
 */

__int64 __fastcall PhoneCallAudio::Release(PhoneCallAudio *this)
{
  return CUnknown::Release((PhoneCallAudio *)((char *)this + 24));
}
