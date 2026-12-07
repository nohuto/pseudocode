/*
 * XREFs of ??_ECCPAudioHistoryReader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCPAudioHistoryReader@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCPAudioHistoryReader *__fastcall CCPAudioHistoryReader::`vector deleting destructor'(
        CCPAudioHistoryReader *this,
        char a2)
{
  CCPAudioHistoryReader::~CCPAudioHistoryReader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
