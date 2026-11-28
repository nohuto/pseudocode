/*
 * XREFs of ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180003700
 * Callers:
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180003380 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x1800037A0 (--1CPenProcess@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CPenProcess::ShutdownWatchDogThread(CPenProcess *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (int)&unk_1800365ED);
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
