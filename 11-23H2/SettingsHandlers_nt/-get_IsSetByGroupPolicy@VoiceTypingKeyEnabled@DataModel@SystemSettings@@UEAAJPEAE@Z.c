/*
 * XREFs of ?get_IsSetByGroupPolicy@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C0580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 208);
  return 0LL;
}
