/*
 * XREFs of ??1CCPAudioHistoryReader@@UEAA@XZ
 * Callers:
 *     ??_ECCPAudioHistoryReader@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CCPAudioHistoryReader::~CCPAudioHistoryReader(CCPAudioHistoryReader *this)
{
  *(_QWORD *)this = &CCPAudioHistoryReader::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
