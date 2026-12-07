/*
 * XREFs of ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ
 * Callers:
 *     ??1CPenProcess@@QEAA@XZ
 *     ?Stop@CPenProcess@@QEAAHXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     _tlgKeywordOn
 */

void __fastcall CPenProcess::ShutdownWatchDogThread(CPenProcess *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1800365ED);
  }
  if ( *((_QWORD *)this + 141) )
  {
    v3 = (void *)*((_QWORD *)this + 142);
    if ( v3 )
    {
      SetEvent(v3);
      WaitForSingleObject(*((HANDLE *)this + 141), 0xFFFFFFFF);
    }
  }
  SafeCloseHandle((void **)this + 141);
  SafeCloseHandle((void **)this + 142);
}
